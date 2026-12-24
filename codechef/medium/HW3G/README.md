# HW3G

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Shortest Path

You are given a weighted undirected graph. The vertices are enumerated from 1 to $n$. Your task is to find the shortest path between vertex 1 and vertex $n$.

### Input Format
- The first line contains two integers $n$ and $m$ $(2 ≤ n ≤ 10^5, 0 ≤ m ≤ 10^5)$, where $n$ is the number of vertices and $m$ is the number of edges.
- Following $m$ lines contain one edge each in form $a_i, b_i$ and $w_i$ $(1 ≤ a_i, b_i ≤ n, 1 ≤ w_i ≤ 10^6)$, where $a_i,  b_i$ are edge endpoints and $w_i$ is the length of the edge.
- It is possible that the graph has loops and multiple edges between pair of vertices.
### Output Format

Write the only integer -1 in case of no path. Write the shortest path in opposite case. If there are many solutions, print any of them.

### Sample 1:
Input
Output
```
5 6
1 2 2
2 5 5
2 3 4
1 4 1
4 3 3
3 5 1
```
```
1 4 3 5

```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T08:38:16.837Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<pair<int, int>>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int a, b, w;
        cin >> a >> b >> w;
        adj[a].push_back({b, w});
        adj[b].push_back({a, w});
    }

    const long long INF = (1LL << 62);
    vector<long long> dist(n + 1, INF);
    vector<int> parent(n + 1, -1);

    using State = pair<long long, int>;
    priority_queue<State, vector<State>, greater<State>> pq;

    dist[1] = 0;
    pq.push({0, 1});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u]) continue;
        if (u == n) break;

        for (const auto& [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                parent[v] = u;
                pq.push({dist[v], v});
            }
        }
    }

    if (dist[n] == INF) {
        cout << -1 << '\n';
        return 0;
    }

    vector<int> path;
    for (int cur = n; cur != -1; cur = parent[cur]) {
        path.push_back(cur);
    }
    reverse(path.begin(), path.end());

    for (size_t i = 0; i < path.size(); ++i) {
        if (i) cout << ' ';
        cout << path[i];
    }
    cout << '\n';

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/HW3G)