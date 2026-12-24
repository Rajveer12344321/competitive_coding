# TOPOSORTCS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Find Course Schedule

You have to complete N courses. There are M requirements of the form "course a has to be completed before course b". Find an order in which you can complete the courses.

### Input Format
- The first line consists of two space separated integers, `N` and `M`, representing the number of courses and number of requirements.
- Courses are numbered from `1` to `N`.
- The subsequent `M` lines describe the requirements, each containing two integers, `a` and `b`, describing the requirements of the form course `a` has to be completed before course `b`.
### Output Format
- Output `N` space separated integers, describing the order of `N` courses which should be taken in order to complete all of them.
- If it's not possible to complete all the courses, output -1.
### Constraints
- $1 \leq N \leq 10^5$
- $0 \leq M \leq 2 \times 10^5$
- $1 \leq u_i, v_i \leq N$
- $u_i \neq v_i$
### Sample 1:
Input
Output
```
6 6
1 2
1 3
2 4
3 5
5 6
6 3
```
```
-1
```
### Explanation:

Courses 3, 5, and 6 are dependent on each other; hence, it is not possible to complete all the courses.

## Solution

**Language:** C++  
**Runtime:** 0.05 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T09:14:02.601Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    if (!(cin >> N >> M)) return 0;

    vector<vector<int>> adj(N + 1);
    vector<int> indeg(N + 1, 0);

    for (int i = 0; i < M; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        indeg[b]++;
    }

    queue<int> q;
    for (int i = 1; i <= N; ++i) {
        if (indeg[i] == 0) q.push(i);
    }

    vector<int> order;
    order.reserve(N);

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);
        for (int v : adj[u]) {
            if (--indeg[v] == 0) q.push(v);
        }
    }

    if ((int)order.size() != N) {
        cout << -1 << '\n';
    } else {
        for (int i = 0; i < N; ++i) {
            if (i) cout << ' ';
            cout << order[i];
        }
        cout << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/TOPOSORTCS)