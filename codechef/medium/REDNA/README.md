# REDNA

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Repeated DNA Sequences

Chef is studying a DNA sequence represented by a string $S$ containing only the characters $A$, $C$, $G$, and $T$.

He wants to find every **substring of length $10$** that occurs **at least twice** in $S$. Occurrences may overlap and are considered different when they start at different positions.

Print each repeated substring **once**, in lexicographical order, where $A<C<G<T$.

### Input Format

The only line contains the string $S$.

### Output Format

Print the repeated substrings in lexicographical order, one per line. If none exist, print $-1$.

### Constraints
- $1 \le |S| \le 2\times10^5$
- $S$ contains only $A$, $C$, $G$, and $T$.
### Sample 1:
Input
Output
```
AAAAACCCCCAAAAACCCCCCAAAAAGGGTTT
```
```
AAAAACCCCC
CCCCCAAAAA
```
### Explanation:

Using $1$-based positions, the substring AAAAACCCCC starts at positions $1$ and $11$. The substring CCCCCAAAAA starts at positions $6$ and $17$. No other length-$10$ substring occurs more than once.

### Sample 2:
Input
Output
```
AAAAAAAAAAA
```
```
AAAAAAAAAA
```
### Explanation:

The input contains $11$ copies of $A$. Its two length-$10$ substrings start at positions $1$ and $2$. They overlap and are identical, so the substring is printed once.

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T06:02:15.838Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/REDNA)