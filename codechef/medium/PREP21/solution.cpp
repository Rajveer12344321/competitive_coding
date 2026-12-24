#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N;
        string S;
        cin >> N >> S;

        stack<long long> st;
        for (char ch : S) {
            if (ch >= '0' && ch <= '9') {
                st.push(ch - '0');
            } else {
                long long b = st.top();
                st.pop();
                long long a = st.top();
                st.pop();

                if (ch == '+') st.push(a + b);
                else if (ch == '-') st.push(a - b);
                else if (ch == '*') st.push(a * b);
            }
        }

        cout << st.top() << '\n';
    }

    return 0;
}