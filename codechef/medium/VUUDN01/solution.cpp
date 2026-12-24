int calculateMinimumOperations(string sourceText, string targetText) {
    int m = static_cast<int>(sourceText.size());
    int n = static_cast<int>(targetText.size());

    if (m == 0) return n;
    if (n == 0) return m;

    // Keep the DP array on the shorter string to minimize memory.
    if (n > m) {
        swap(sourceText, targetText);
        swap(m, n);
    }

    vector<int> dp(n + 1);
    for (int j = 0; j <= n; ++j) {
        dp[j] = j;
    }

    for (int i = 1; i <= m; ++i) {
        int prevDiag = dp[0];
        dp[0] = i;
        char sChar = sourceText[i - 1];

        for (int j = 1; j <= n; ++j) {
            int temp = dp[j];
            if (sChar == targetText[j - 1]) {
                dp[j] = prevDiag;
            } else {
                dp[j] = 1 + min({prevDiag, dp[j], dp[j - 1]});
            }
            prevDiag = temp;
        }
    }

    return dp[n];
}