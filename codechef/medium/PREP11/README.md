# PREP11

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Binary Search - Books in Library

Chef has $N$ books in the library where the number of pages in the $i^{th}$ book is $B_i$. These numbers, $B_1, B_2, \dots,B_N$, are given to you. Chef will allocate all these $N$ books to $A$ students in contiguous order, which means that the $i^{th}$ student will be allocated a contiguous set of books (ie. $B_j, B_{j+1}, \dots,B_{j+k}$, for some $j$ and $k$). Every student should be allocated at least one book. **Minimize** the **maximum** sum of pages allocated to a student. Find that **minimum** value.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first line of each test case contains two space-separated integers $N$, $A$ — the number books and students.
- The second line of each test case contains $N$ space-separated integers $B_1,B_2,\ldots,B_N$.
### Output Format

For each test case, output on a new line the answer.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 10^5$
- $1 \leq A \leq N$
- $1 \leq B_i \leq 10^5$
- The sum of $N$ over all test cases won't exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
2
5 2
4 8 2 6 10
5 5
10 5 10 12 18

```
```
16
18

```
### Explanation:

 **Test case $1$** : First student will be allocated books $[4, 8]$, other student will be allocated books $[2, 6, 10]$. So sum of pages will be $12$, $16$ and maximum of them will be $16$. No other optimal way possible to allocate books.

 **Test case $2$** : Each student will be allocated one book and maximum of them will be $18$.

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T05:59:22.889Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/PREP11)