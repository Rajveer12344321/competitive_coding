# KTHNODE

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Nodes at Kth Level

Given an undirected connected tree with **N** nodes, numbered from **1** to **N**, rooted at node **1**, and a positive integer **K**. Print all the nodes at the level **K** from root node in sorted order.

For example, in the following tree, root node `1` is at level `0`. Similarly, nodes `2` and `4` are at level `1` from the root. Similarly, nodes 5, 3, 6 and 7 are at level 2 from the root node.

### Input Format
- The first line of the input contains two space-separated integers $N$ and $K$— the number of vertices and level at which we need to find the nodes.
- The next $N - 1$ lines describe the edges. The $i$-th of these $N - 1$ lines contains two space-separated integers $u_i$ and $v_i$, denoting a bidirectional edge between $u_i$ and $v_i$.
### Output Format

Output on the single line, the space separated nodes (in sorted order) which are present at the **Kth** level from root node **1**,

### Constraints
- $1 \leq N \leq 100000$
- $1 \leq u_i, v_i \leq N$
- $0 \leq K \leq maxLevelInTree$
### Sample 1:
Input
Output
```
8 2
1 2
1 3
3 4
3 5
3 6
2 7 
2 8
```
```
4 5 6 7 8
```

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T07:18:41.387Z  

```cpp
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    if (!(cin >> N >> K)) return 0;

    vector<vector<int>> adj(N + 1);
    for (int i = 0; i < N - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(N + 1, false);
    queue<pair<int, int>> q;

    visited[1] = true;
    q.push({1, 0});

    vector<int> ans;
    while (!q.empty()) {
        auto [node, depth] = q.front();
        q.pop();

        if (depth == K) {
            ans.push_back(node);
            continue;
        }

        for (int nxt : adj[node]) {
            if (!visited[nxt]) {
                visited[nxt] = true;
                q.push({nxt, depth + 1});
            }
        }
    }

    sort(ans.begin(), ans.end());
    for (int i = 0; i < static_cast<int>(ans.size()); ++i) {
        if (i > 0) cout << ' ';
        cout << ans[i];
    }
    cout << '\n';

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/KTHNODE)