#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    if (!(cin >> S)) return 0;

    const int LEN = 10;
    if (static_cast<int>(S.size()) < LEN) {
        cout << -1 << '\n';
        return 0;
    }

    auto code = [](char c) -> uint32_t {
        switch (c) {
            case 'A': return 0U;
            case 'C': return 1U;
            case 'G': return 2U;
            default:  return 3U; // 'T'
        }
    };

    const uint32_t MASK = (1U << (2 * LEN)) - 1U;
    vector<uint8_t> seen(1U << (2 * LEN), 0);
    set<string> repeated;

    uint32_t hash = 0;
    for (int i = 0; i < static_cast<int>(S.size()); ++i) {
        hash = ((hash << 2) | code(S[i])) & MASK;
        if (i >= LEN - 1) {
            uint8_t& state = seen[hash];
            if (state == 1) {
                state = 2;
                repeated.insert(S.substr(i - LEN + 1, LEN));
            } else if (state == 0) {
                state = 1;
            }
        }
    }

    if (repeated.empty()) {
        cout << -1 << '\n';
    } else {
        for (const string& seq : repeated) {
            cout << seq << '\n';
        }
    }

    return 0;
}