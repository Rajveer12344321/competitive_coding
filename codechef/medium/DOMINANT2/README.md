# DOMINANT2

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Dominant Element

You are given an array $A$ of length $N$. An element $X$ is said to be *dominant* if the frequency of $X$ in $A$ is strictly greater than the frequency of any other element in the $A$.

For example, if $A = [2, 1, 4, 4, 4]$ then $4$ is a dominant element since its frequency is higher than the frequency of any other element in $A$.

Find if there exists any dominant element in $A$.

### Input Format
- The first line of input contains a single integer $T$ — the number of test cases. Then the test cases follow.
- The first line of each test case contains an integer $N$ — the size of the array $A$.
- The second line of each test case contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ denoting the array $A$.
### Output Format

For each test case, output `YES` if there exists any dominant element in $A$. Otherwise, output `NO`.

You may print each character of `YES` and `NO` in uppercase or lowercase (for example, `yes`, `yEs`, `Yes` will be considered identical).

### Constraints
- $1 \le T \le 500$
- $1 \le N \le 1000$
- $1 \le A_i \le N$
### Sample 1:
Input
Output
```
4
5
2 2 2 2 2
4
1 2 3 4
4
3 3 2 1
6
1 1 2 2 3 4

```
```
YES
NO
YES
NO

```
### Explanation:

 **Test case $1$:** $2$ is the dominant element.

 **Test case $2$:** There does not exist any dominant element.

 **Test case $3$:** $3$ is the dominant element.

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T09:24:17.168Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/DOMINANT2)