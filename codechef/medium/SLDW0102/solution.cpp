#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    if (!(cin >> N >> K)) return 0;

    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    long long window_sum = 0;
    for (int i = 0; i < K; ++i) {
        window_sum += A[i];
    }

    long long max_sum = window_sum;
    for (int i = K; i < N; ++i) {
        window_sum += A[i] - A[i - K];
        if (window_sum > max_sum) {
            max_sum = window_sum;
        }
    }

    cout << max_sum << '\n';
    return 0;
}