class Solution {
public:
    using ll = long long;
    ll appealSum(string s) {
        ll n = s.size();
        ll total = n * (n + 1) / 2;
        ll last[26], bad[26] = {};
        fill(last, last + 26, -1);

        for (ll i = 0; i < n; i++) {
            int c = s[i] - 'a';
            ll gap = i - last[c] - 1;
            bad[c] += gap * (gap + 1) / 2;
            last[c] = i;
        }

        ll ans = 0;
        for (int c = 0; c < 26; c++) {
            ll gap = n - last[c] - 1;
            bad[c] += gap * (gap + 1) / 2;
            ans += total - bad[c];
        }
        return ans;
    }
};