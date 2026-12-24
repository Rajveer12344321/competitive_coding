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
        vector<int> freq(N + 1, 0);
        int maxFreq = 0;

        for (int i = 0; i < N; ++i) {
            int x;
            cin >> x;
            if (x >= 1 && x <= N) {
                freq[x]++;
                if (freq[x] > maxFreq) {
                    maxFreq = freq[x];
                }
            }
        }

        int countMax = 0;
        for (int v = 1; v <= N; ++v) {
            if (freq[v] == maxFreq) {
                countMax++;
            }
        }

        cout << (countMax == 1 ? "YES\n" : "NO\n");
    }

    return 0;
}