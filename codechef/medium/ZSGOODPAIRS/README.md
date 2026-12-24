# ZSGOODPAIRS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Good Pairs

You are given arrays $A$ and $B$ of length $N$ each. Determine the number of *good* pairs.

A pair $(i,j)$ $(1\le i,j \le N)$ is said to be *good* if **all** of the following conditions are satisfied:

- $i \lt j;$
- $A_i = B_j;$
- $A_j = B_i;$
### Input Format
- First line will contain $T$, the number of test cases. Then the test cases follow.

Description of each test case:

- First line contains an integer $N$ - denoting the length of the arrays.
- Second line contains $N$ space-separated integers $A_1, A_2, \dots A_N$ - denoting the array $A$.
- Third line contains $N$ space-separated integers $B_1, B_2, \dots B_N$ - denoting the array $B$.
### Output Format

For each test case, output the number of *good* pairs.

### Constraints
- $1 \leq T \leq 1000$
- $2 \leq N \leq 10^5$
- $1 \leq A_i, B_i \leq 10^9$
- Sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
4
3
1 2 3
3 2 1
4
1 2 3 4
5 6 6 7
3
10 10 10
10 10 10
4
4 8 1 1
8 4 1 1

```
```
1
0
3
2

```
### Explanation:

 **Test Case $1$:** The only *good* pair $(i,j)$ is $(1,3)$. Here,

- $1 \lt 3$
- $A_1 = 1$ and $B_3 = 1$. Thus, $A_1 = B_3$.
- $A_3 = 3$ and $B_1 = 3$. Thus, $A_3 = B_1$.

 **Test Case $2$:** There are no *good* pairs.

 **Test Case $3$:** There are $3$ good pairs $(i,j)$. These are $(1,2), (1,3),$ and $(2,3)$.

 **Test Case $4$:** There are $2$ good pairs $(i,j)$. These are $(1,2)$ and $(3,4)$.

## Solution

**Language:** C++  
**Runtime:** 0.18 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T05:55:39.639Z  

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
        vector<long long> A(N), B(N);
        for (int i = 0; i < N; ++i) cin >> A[i];
        for (int i = 0; i < N; ++i) cin >> B[i];

        map<pair<long long, long long>, long long> freq;
        long long ans = 0;

        for (int j = 0; j < N; ++j) {
            ans += freq[{B[j], A[j]}];
            freq[{A[j], B[j]}]++;
        }

        cout << ans << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ZSGOODPAIRS)