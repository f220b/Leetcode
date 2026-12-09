class Solution {
public:
    using uch = unsigned char;
    using vvc = vector<vector<char>>;
    bool matchReplacement(string s, string sub, vvc& mappings) {
        bool can_map[128][128] = {};
        for (int c = 0; c < 128; ++c)
            can_map[c][c] = true;
        for (const auto& m : mappings)
            can_map[static_cast<uch>(m[0])][static_cast<uch>(m[1])] = true;

        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; ++i) {
            int j = 0;
            while (
                j < m &&
                can_map[static_cast<uch>(sub[j])][static_cast<uch>(s[i + j])])
                ++j;
            if (j == m)
                return true;
        }
        return false;
    }
};