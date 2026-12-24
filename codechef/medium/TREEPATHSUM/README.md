# TREEPATHSUM

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Tree Path Sum

Given an undirected connected tree with $N$ nodes, numbered from $1$ to $N$, and rooted at node $1$, along with an integer $target\_sum$. Check if there exists a path from root to any leaf whose sum is equal to $target\_sum$. Path sum is the addition of the values of nodes which are in that particular path.

For example, if $target\_sum$ is 9, then in the following tree, there is a path $1 -> 2 -> 6$ whose sum is 9.

## Function Declaration
### Function Name

$solution$ – This function determines whether there exists a root-to-leaf path in the given tree such that the sum of node values along that path equals $target\_sum$.

### Parameters
-

$n$: The number of nodes in the tree (nodes are numbered from 1 to n).

-

$target\_sum$: The required sum of a valid root-to-leaf path.

-

$adj$: An adjacency list representing the tree.

- $adj[i]$ contains the list of nodes directly connected to node $i$.
- The tree is undirected and rooted at node 1.
### Return Value
- Returns $true$ if there exists at least one path from the root (node 1) to any leaf such that the sum of node values in that path equals $target\_sum$.
- Returns $false$ otherwise.
## Constraints
- $1 \leq N \leq 100000$
- $1 \leq u_i, v_i \leq N$
- $1 \leq target\_sum \leq \frac{N(N+1)}{2}$
### Input Format
- The first line of the input contains two space separated integer $N$ and $target\_sum$ — the number of vertices and the target sum which needs to be checked.
- The next $N - 1$ lines describe the edges. The $i$-th of these $N - 1$ lines contains two space-separated integers $u_i$ and $v_i$, denoting a bidirectional edge between $u_i$ and $v_i$.
### Output Format

Output $YES$ if tree has root to leaf path sum equal to given $target\_sum$ or $NO$ otherwise.

### Sample 1:
Input
Output
```
7 9
1 2
1 4
2 5
2 3
2 6
4 7
```
```
YES
```
### Explanation:

Refer to the image provided above for explanations of this sample test.

### Sample 2:
Input
Output
```
6 4
1 2
1 3
2 4
2 6
3 5
```
```
NO
```
### Explanation:

There is no path that can achieve this target sum.

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T07:20:16.594Z  

```cpp
class Solution {
private:
    bool dfs(int node, int parent, long long curr_sum, long long target_sum,
             const vector<vector<int>>& adj) {
        curr_sum += node;

        bool is_leaf = true;
        for (int nxt : adj[node]) {
            if (nxt != parent) {
                is_leaf = false;
                if (dfs(nxt, node, curr_sum, target_sum, adj)) {
                    return true;
                }
            }
        }

        if (is_leaf) {
            return curr_sum == target_sum;
        }
        return false;
    }

public:
    bool solution(int n, long long target_sum, const vector<vector<int>>& adj) {
        return dfs(1, 0, 0, target_sum, adj);
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/TREEPATHSUM)