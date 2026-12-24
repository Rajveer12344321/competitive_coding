# SPLITN

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Split N

Kulyash is given an integer $N$. His task is to break $N$ into some number of (integer) powers of $2$.

TO achieve this, he can perform the following operation several times (possibly, zero):

- Choose an integer $X$ which he already has, and break $X$ into $2$ integer parts ($Y$ and $Z$) such that $X = Y + Z$.

Find the minimum number of operations required by Kulyash to accomplish his task.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of a single line of input.
- The first and only line of each test case contains an integer $N$ — the original integer with Kulyash.
### Output Format

For each test case, output on a new line the minimum number of operations required by Kulyash to break $N$ into powers of $2$.

### Constraints
- $1 \leq T \leq 1000$
- $1 \leq N \leq 10^9$
### Sample 1:
Input
Output
```
2
3
4

```
```
1
0

```
### Explanation:

 **Test case $1$** : $3$ can be broken into $2$ and $1$ (both are powers of $2$) by using $1$ operation.

 **Test case $2$** : $4$ is already a power of $2$ so there is no need to perform any operations.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T08:42:33.688Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        long long N;
        cin >> N;
        cout << (__builtin_popcountll(N) - 1) << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SPLITN)