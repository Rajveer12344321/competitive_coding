# GALACTICNW

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Galactic Network

You are given **N planets** (represented as nodes) and **M connections** between some pairs of planets (represented as undirected edges).

A **group** (connected component) is defined as a set of planets where each planet is reachable from any other planet in the same set via the given connections. Planets in different groups cannot reach each other through the existing connections.

Your task is to **find the number of disconnected groups (connected components) in the galaxy network** based on the given connections.

### Input Format
- The first line contains two space-separated integers, `N` and `M`, representing the number of planets and connections.
- Planets are numbered from `1` to `N`.
- The next `M` lines describe the connections, each containing two integers, `u` and `v`, representing a bidirectional connection between planets `u` and `v`.
- Each connection links two distinct planets, and at most one connection exists between any two planets.
### Output Format
- On a single line, print a single integer - the number of connected components.
### Constraints
- $1 \leq N \leq 200{,}000$
- $0 \leq M \leq 200{,}000$
- $1 \leq u_i, v_i \leq N$
- $u_i \neq v_i$ for each $1 \leq i \leq M$
### Sample 1:
Input
Output
```
5 6
1 2
2 3
1 3
3 5
2 4
4 5
```
```
1
```
### Explanation:

Since all the planets are already interconnected so there is only 1 connected group.

## Solution

**Language:** C++  
**Runtime:** 0.09 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T09:26:10.015Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countComponents(int n, int m, const vector<vector<int>>& edges) {
        vector<vector<int>> adj(n + 1);
        for (const auto& e : edges) {
            if (e.size() < 2) continue;
            int u = e[0], v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<uint8_t> visited(n + 1, 0);
        int components = 0;
        vector<int> stack;
        stack.reserve(n);

        for (int i = 1; i <= n; ++i) {
            if (visited[i]) continue;
            ++components;
            visited[i] = 1;
            stack.push_back(i);

            while (!stack.empty()) {
                int u = stack.back();
                stack.pop_back();
                for (int v : adj[u]) {
                    if (!visited[v]) {
                        visited[v] = 1;
                        stack.push_back(v);
                    }
                }
            }
        }
        return components;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/GALACTICNW)