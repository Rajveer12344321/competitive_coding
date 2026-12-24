class Solution {
public:
    int countSubsetsWithSumK(int n, int K, vector<int>& arr) {
        const int MOD = 1000000007;
        vector<long long> dp(K + 1, 0);
        dp[0] = 1;

        for (int i = 0; i < n; ++i) {
            int x = arr[i];
            for (int s = K; s >= x; --s) {
                dp[s] += dp[s - x];
                if (dp[s] >= MOD) dp[s] -= MOD;
            }
        }

        return static_cast<int>(dp[K]);
    }
};