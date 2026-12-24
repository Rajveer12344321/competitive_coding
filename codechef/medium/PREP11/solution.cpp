#include <bits/stdc++.h>
using namespace std;

bool canAllocate(const vector<long long>& books, int students_limit, long long max_pages) {
    int students = 1;
    long long current_sum = 0;

    for (long long pages : books) {
        if (current_sum + pages <= max_pages) {
            current_sum += pages;
        } else {
            students++;
            current_sum = pages;
            if (students > students_limit) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N, A;
        cin >> N >> A;

        vector<long long> books(N);
        long long lo = 0, hi = 0;
        for (int i = 0; i < N; ++i) {
            cin >> books[i];
            lo = max(lo, books[i]);
            hi += books[i];
        }

        long long ans = hi;
        while (lo <= hi) {
            long long mid = lo + (hi - lo) / 2;
            if (canAllocate(books, A, mid)) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}