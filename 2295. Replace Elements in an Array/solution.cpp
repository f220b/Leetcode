class Solution {
public:
    using vi = vector<int>;
    using vvi = vector<vi>;
    using ump = unordered_map<int, int>;
    vi arrayChange(vi& nums, vvi& operations) {
        int n = nums.size(), m = operations.size();
        ump mpp;
        set<int> seen;
        for (int i = m - 1; i >= 0; i--) {
            int u = operations[i][0], v = operations[i][1];
            if (seen.find(v) != seen.end())
                mpp[u] = mpp[v];
            else
                mpp[u] = v;
            seen.insert(u);
        }
        for (int i = 0; i < n; i++) {
            if (mpp.find(nums[i]) != mpp.end())
                nums[i] = mpp[nums[i]];
        }
        return nums;
    }
};