#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int K, N;
        cin >> K >> N;

        priority_queue<long long, vector<long long>, greater<long long>> minHeap;
        for (int i = 0; i < N; ++i) {
            long long val;
            cin >> val;

            minHeap.push(val);
            if (static_cast<int>(minHeap.size()) > K) {
                minHeap.pop();
            }

            if (i) cout << ' ';
            if (static_cast<int>(minHeap.size()) < K) {
                cout << -1;
            } else {
                cout << minHeap.top();
            }
        }
        cout << '\n';
    }

    return 0;
}