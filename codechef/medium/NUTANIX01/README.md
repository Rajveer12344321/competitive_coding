# NUTANIX01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### String Anagrams

Given two strings $str1$ and $str2$, determine if they form an anagram pair.

 **Note:** Two strings are considered anagrams if one string can be rearranged to form the other string.

### Input Format
- First line contains $T$ - the number of test cases
- For each test case:
- First line contains string $str1$
- Second line contains string $str2$
### Output Format
- For each test case:
- Print "YES" if the strings form an anagram pair
- Print "NO" otherwise
### Constraints
- $1 \leq T \leq 10$
- $1 \leq |str1|, |str2| \leq 10^5$
- The sum of $(|str1| + |str2|)$ across all test cases does not exceed $2 \cdot 10^5$.
- The strings consist of lowercase English alphabets (`'a'` - `'z'`).
### Sample 1:
Input
Output
```
3
listen
silent
hello
world
care
race
```
```
YES
NO
YES
```
### Explanation:

 **Test Case 1:** 

- $str1$ = "listen"
- $str2$ = "silent"
- Both strings have same characters: 'l', 'i', 's', 't', 'e', 'n'

 **Test Case 2:** 

- $str1$ = "hello"
- $str2$ = "world"
- Different characters, so not anagrams

 **Test Case 3:** 

- $str1$ = "care"
- $str2$ = "race"
- Both strings have same characters: 'c', 'a', 'r', 'e'

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T05:56:40.513Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/NUTANIX01)