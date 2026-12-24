#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N;
        cin >> N;
        vector<long long> A(N), B(N);
        for (int i = 0; i < N; ++i) cin >> A[i];
        for (int i = 0; i < N; ++i) cin >> B[i];

        map<pair<long long, long long>, long long> freq;
        long long ans = 0;

        for (int j = 0; j < N; ++j) {
            ans += freq[{B[j], A[j]}];
            freq[{A[j], B[j]}]++;
        }

        cout << ans << '\n';
    }

    return 0;
}