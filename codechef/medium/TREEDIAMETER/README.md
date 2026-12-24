# TREEDIAMETER

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Diameter of the tree

Given an undirected connected tree with **N** nodes, numbered from **1** to **N**, and rooted at node **1**, find the length of the diameter of the tree (**Note:** Diameter of a tree is the longest path between any two nodes. There can be more than one diameter of a tree with the same length).

For example, in the following tree, length of the tree's diameter is 4. (one of the diameters is 5-2-1-4-7)

### Input Format
- The first line of the input contains a single intege $N$ — the number of nodes.
- The next $N - 1$ lines describe the edges. The $i$-th of these $N - 1$ lines contains two space-separated integers $u_i$ and $v_i$, denoting a bidirectional edge between $u_i$ and $v_i$.
### Output Format
- Output on the single line, the length of the diameter of given tree.
### Constraints
- $1 \leq N \leq 100000$
- $1 \leq u_i, v_i \leq N$
### Sample 1:
Input
Output
```
7 
1 2
1 4
2 5
2 3
2 6
4 7
```
```
4
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T07:19:03.072Z  

```cpp
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

pair<int, int> bfsFarthest(int start, int N, const vector<vector<int>>& adj) {
    vector<int> dist(N + 1, -1);
    queue<int> q;

    dist[start] = 0;
    q.push(start);

    int farthestNode = start;
    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (dist[u] > dist[farthestNode]) {
            farthestNode = u;
        }

        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    return {farthestNode, dist[farthestNode]};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    vector<vector<int>> adj(N + 1);
    for (int i = 0; i < N - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if (N <= 1) {
        cout << 0 << '\n';
        return 0;
    }

    auto [u, _] = bfsFarthest(1, N, adj);
    auto [v, diameter] = bfsFarthest(u, N, adj);

    cout << diameter << '\n';
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/TREEDIAMETER)