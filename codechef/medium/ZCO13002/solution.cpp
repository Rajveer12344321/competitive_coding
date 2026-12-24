#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    if (!(cin >> N >> M)) return 0;

    vector<vector<long long>> grid(N + 1, vector<long long>(N + 1, 0));
    for (int i = 1; i <= N; ++i) {
        for (int j = 1; j <= N; ++j) {
            cin >> grid[i][j];
        }
    }

    vector<vector<int>> diff(N + 2, vector<int>(N + 2, 0));
    for (int m = 0; m < M; ++m) {
        int r, c, k;
        cin >> r >> c >> k;

        int drMin = max(-k, 1 - r);
        int drMax = min(k, N - r);
        for (int dr = drMin; dr <= drMax; ++dr) {
            int nr = r + dr;
            int rem = k - abs(dr);
            int l = max(1, c - rem);
            int rgt = min(N, c + rem);
            diff[nr][l] += 1;
            diff[nr][rgt + 1] -= 1;
        }
    }

    vector<vector<uint8_t>> safe(N + 1, vector<uint8_t>(N + 1, 0));
    for (int i = 1; i <= N; ++i) {
        int cur = 0;
        for (int j = 1; j <= N; ++j) {
            cur += diff[i][j];
            if (cur > 0) safe[i][j] = 1;
        }
    }

    if (!safe[1][1] || !safe[N][N]) {
        cout << "NO\n";
        return 0;
    }

    const long long NEG_INF = -(1LL << 60);
    vector<vector<long long>> dp(N + 1, vector<long long>(N + 1, NEG_INF));
    dp[1][1] = grid[1][1];

    for (int i = 1; i <= N; ++i) {
        for (int j = 1; j <= N; ++j) {
            if (i == 1 && j == 1) continue;
            if (!safe[i][j]) continue;

            long long best = NEG_INF;
            if (i > 1 && dp[i - 1][j] != NEG_INF) best = max(best, dp[i - 1][j]);
            if (j > 1 && dp[i][j - 1] != NEG_INF) best = max(best, dp[i][j - 1]);

            if (best != NEG_INF) {
                dp[i][j] = best + grid[i][j];
            }
        }
    }

    if (dp[N][N] == NEG_INF) {
        cout << "NO\n";
    } else {
        cout << "YES\n" << dp[N][N] << '\n';
    }

    return 0;
}