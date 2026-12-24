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
        unordered_map<long long, int> freq;
        freq.reserve(N * 2);

        int max_freq = 0;
        for (int i = 0; i < N; ++i) {
            long long x;
            cin >> x;
            int c = ++freq[x];
            if (c > max_freq) max_freq = c;
        }

        if (max_freq <= (N + 1) / 2) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}