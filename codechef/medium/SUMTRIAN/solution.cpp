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

        vector<vector<int>> a(N);
        for (int i = 0; i < N; ++i) {
            a[i].resize(i + 1);
            for (int j = 0; j <= i; ++j) {
                cin >> a[i][j];
            }
        }

        for (int i = N - 2; i >= 0; --i) {
            for (int j = 0; j <= i; ++j) {
                a[i][j] += max(a[i + 1][j], a[i + 1][j + 1]);
            }
        }

        cout << a[0][0] << '\n';
    }

    return 0;
}