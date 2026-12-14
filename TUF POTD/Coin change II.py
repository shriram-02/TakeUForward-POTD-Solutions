class Solution {
  public:
    int count(vector<int>& coins, int N, int amount) {
        const int MOD = 1e9 + 7;

        vector<long long> dp(amount + 1, 0);
        dp[0] = 1;

        for (int i = 0; i < N; i++) {
            for (int j = coins[i]; j <= amount; j++) {
                dp[j] = (dp[j] + dp[j - coins[i]]) % MOD;
            }
        }

        return dp[amount];
    }
};