#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        string str1, str2;
        cin >> str1 >> str2;

        if (str1.size() != str2.size()) {
            cout << "NO\n";
            continue;
        }

        int freq[26] = {0};
        for (char c : str1) {
            freq[c - 'a']++;
        }
        for (char c : str2) {
            freq[c - 'a']--;
        }

        bool is_anagram = true;
        for (int count : freq) {
            if (count != 0) {
                is_anagram = false;
                break;
            }
        }

        cout << (is_anagram ? "YES\n" : "NO\n");
    }

    return 0;
}