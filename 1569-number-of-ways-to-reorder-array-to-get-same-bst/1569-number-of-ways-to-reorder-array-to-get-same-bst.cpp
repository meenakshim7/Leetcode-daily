class Solution {
public:
    const int mod = 1e9 + 7;
    long long c[1001][1001];
    int solve(vector<int>& a) {
        int n = a.size();
        if (n <= 2) return 1;
        vector<int> l, r;
        for (int i = 1; i < n; i++) {
            if (a[i] < a[0]) l.push_back(a[i]);
            else r.push_back(a[i]);
        }
        return c[n - 1][l.size()] * solve(l) % mod * solve(r) % mod;
    }
    int numOfWays(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i <= n; i++) {
            c[i][0] = c[i][i] = 1;
            for (int j = 1; j < i; j++)
                c[i][j] = (c[i-1][j-1] + c[i-1][j]) % mod;
        }
        return (solve(nums) - 1 + mod) % mod;
    }
};