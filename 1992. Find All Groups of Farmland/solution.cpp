class Solution {
    int m, n;
    int maxR, maxC;
    using vi = vector<int>;
    using vvi = vector<vi>;
    void dfs(vvi& land, int r, int c) {
        if (r < 0 || c < 0 || r >= m || c >= n || land[r][c] != 1)
            return;
        
        land[r][c] = 2;
        maxR = max(maxR, r);
        maxC = max(maxC, c);
        dfs(land, r + 1, c);
        dfs(land, r - 1, c);
        dfs(land, r, c + 1);
        dfs(land, r, c - 1);
    }

public:
    vvi findFarmland(vvi& land) {
        m = land.size();
        n = land[0].size();
        vvi ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    maxR = i;
                    maxC = j;
                    dfs(land, i, j);
                    ans.push_back({i, j, maxR, maxC});
                }
            }
        }

        return ans;
    }
};