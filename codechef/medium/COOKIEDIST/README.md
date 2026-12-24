# COOKIEDIST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Cookie distribution

You are a generous parent and have a collection of cookies to give to your children. Each child can receive **at most one cookie**.

Each child $i$ has a **greed factor** $g[i]$, which is the minimum size of a cookie that will make the child happy. Each cookie $j$ has a **size** $s[j]$. A child will be content if the size of the cookie they receive is **greater than or equal to** their greed factor.

Your task is to **maximize the number of content children** and return that number.

## Function Declaration
### Function Name

$maxContentChildren$ – This function calculates the maximum number of children that can be made content by distributing cookies such that each child receives at most one cookie, and the cookie size is at least the child’s greed factor.

### Parameters
- $g$ : A reference to an integer array representing the greed factor of each child.
- $s$ : A reference to an integer array representing the sizes of available cookies.
### Return Value
- Returns an integer representing the maximum number of content children.
## Constraints
- $1 \leq T \leq 10$
- $1 \leq n \leq 3 \times 10^4$ (number of children)
- $0 \leq m \leq 3 \times 10^4$ (number of cookies)
- $1 \leq g[i], s[j] \leq 2^{31} - 1$
### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- For each test case:
- The first line contains two integers $n$ and $m$ — number of children and number of cookies.
- The next line contains $n$ integers — greed factors of the children.
- The next line contains $m$ integers — sizes of the cookies.
### Output Format
- For each test case, output a single integer — the maximum number of content children.
### Sample 1:
Input
Output
```
2
4 3
2 3 1 4
1 3 2
3 5
1 2 2
2 3 1 4 5
```
```
3
3
```
### Explanation:
-

 **Test case 1:** Children have greed factors `[2,3,1,4]` and cookies `[1,3,2]`.

- Assign cookie 1 -> child with greed 1
- Assign cookie 2 -> child with greed 2
- Assign cookie 3 -> child with greed 3
- The child with greed 4 cannot be satisfied. Maximum content children = 3
-

 **Test case 2:** Children `[1,2,2]` and cookies `[2,3,1,4,5]`

- Assign cookie 1 -> child with greed 1
- Assign cookie 2 -> child with greed 2
- Assign cookie 3 -> child with greed 2
- All children are content. Maximum content children = 3

## Solution

**Language:** C++  
**Runtime:** 0.42 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T08:31:00.395Z  

```cpp
class Solution {
public:
    int maxContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int i = 0, j = 0;
        while (i < (int)g.size() && j < (int)s.size()) {
            if (s[j] >= g[i]) {
                ++i;
            }
            ++j;
        }
        return i;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/COOKIEDIST)