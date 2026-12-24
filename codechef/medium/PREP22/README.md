# PREP22

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Largest Rectangle in Histogram

You are given an array $A_1, A_2, \dots, A_N$ of length $N$. $A$ represents a histogram which means the height of the $i^{th}$ bar will be $A_i$ units and the width of each bar is $1$ unit.

Find the area of the largest rectangle in the histogram.

## Function Declaration
### Function Name

$largestRectangleArea$ – This function calculates the maximum rectangular area possible within the given histogram.

### Parameters

$N$ : An integer representing the number of bars in the histogram. $A$ : An array of integers representing the heights of the histogram bars.

### Return Value

Returns an integer: the area of the largest rectangle that can be formed in the histogram.

### Constraints:

$1 \leq T \leq 10$ $1 \le N \le 10^5$ $0 \le A_i \le 10^9$

 *The input and output formats provided below are only for testing with custom inputs. You only need to return the value. Printing is handled automatically.* 

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first line of each test case contains an integer $N$ - the length of the array $A$.
- The second line of each test case contains $N$ space-separated integers $A_1,A_2,\ldots,A_N$.
### Output Format

For each test case, output on a new line the area of the largest rectangle in the histogram.

### Subtasks
- **Subtask 1 (30 points):** $1 \leq N \leq 1000$
- **Subtask 2 (70 points):** No further constraints.
### Sample 1:
Input
Output
```
3
4
2 6 8 4
4
5 10 5 2
2
5 5

```
```
12
15
10

```
### Explanation:

 **Test case $1$** : Largest rectangle will create using $A_2$, $A_3$. So height will be $\min(6, 8) = 6$, width will be $2$. So area will be $12$.

 **Test case $2$** : Largest rectangle will create using $A_1$, $A_2$, $A_3$. So height will be $\min(5, 10, 5) = 5$, width will be $3$. So area will be $15$.

 **Test case $3$** : Largest rectangle will create using $A_1$, $A_2$. So height will be $\min(5, 5) = 5$, width will be $2$. So area will be $10$.

## Solution

**Language:** C++  
**Runtime:** 0.05 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T08:55:23.107Z  

```cpp
long long largestRectangleArea(int N, const vector<int>& A) {
    vector<int> st;
    st.reserve(N);
    long long best = 0;

    for (int i = 0; i < N; ++i) {
        while (!st.empty() && A[st.back()] >= A[i]) {
            int h = A[st.back()];
            st.pop_back();
            int width = st.empty() ? i : (i - st.back() - 1);
            best = max(best, static_cast<long long>(h) * width);
        }
        st.push_back(i);
    }

    while (!st.empty()) {
        int h = A[st.back()];
        st.pop_back();
        int width = st.empty() ? N : (N - st.back() - 1);
        best = max(best, static_cast<long long>(h) * width);
    }

    return best;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/PREP22)