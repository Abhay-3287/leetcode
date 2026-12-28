class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        const int MOD = 1e9 + 7;
        int n = nums.size();
        vector<long long> dp(102, 0);

        for (int v = 1; v <= nums[0]; ++v) dp[v] = 1;

        for (int i = 1; i < n; ++i) {
            vector<long long> ndp(102, 0);
            for (int v = 1; v <= nums[i]; ++v) {
                ndp[v] = (dp[v - 1] + dp[v] + dp[v + 1]) % MOD;
            }
            dp = move(ndp);
        }

        long long ans = 0;
        for (int v = 1; v <= nums[n - 1]; ++v) ans = (ans + dp[v]) % MOD;
        return ans;
    }











};