# ARREQU

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Array Equality

Chef has an array of $N$ integers. Chef can rearrange this array in any manner.

Chef doesn’t like the array if any two **adjacent** elements are equal. Determine whether there exists a rearrangement of the array that Chef likes.

### Input Format
- The first line will contain $T$ - the number of test cases. Then the test cases follow.
- First line of each test case contains a single integer $N$ - size of the array $A$.
- Second line of each test case contains $N$ space-separated integers - denoting the elements of array $A$.
### Output Format

For each test case, if Chef can like any rearrangement of the array print `YES`, otherwise print `NO`.

You may print each character of the string in uppercase or lowercase (for example, the strings `yes`, `yEs`, `YeS`, and `YES` will all be treated as identical).

### Constraints
- $1 \leq T \leq 10^5$
- $2 \leq N \leq 10^5$
- $-10^9 \leq A_i \leq 10^9$
- Sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
2
5
1 1 1 1 1
3
3 3 4

```
```
No
Yes

```
### Explanation:

 **Test case $1$:** There exists no rearrangement of the array which Chef will like.

 **Test case $2$:** A rearrangement of the array that Chef likes is $[3, 4, 3]$. Note that in this rearrangement, no two adjacent elements are equal.

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T05:57:10.180Z  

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
        unordered_map<long long, int> freq;
        freq.reserve(N * 2);

        int max_freq = 0;
        for (int i = 0; i < N; ++i) {
            long long x;
            cin >> x;
            int c = ++freq[x];
            if (c > max_freq) max_freq = c;
        }

        if (max_freq <= (N + 1) / 2) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ARREQU)