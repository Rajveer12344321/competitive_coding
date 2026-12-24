# JQJTY01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Calculates Subarray Minimums

Chef has an array of integers $inputArray$, and wants to find the **sum of the minimum elements of all possible contiguous subarrays** of this array.

Since the total number of subarrays can be very large and the resulting sum may exceed normal integer limits, Chef wants the final answer **modulo $10^9 + 7$**.

Help Chef solve this problem efficiently for multiple test cases.

## Function Declaration
-

 **Function Name** 

- $calculateSumOfSubarrayMinimums$
-

 **Parameters** 

- $inputArray$: a list of integers representing Chef’s array
-

 **Return Value** 

- An integer representing the **sum of the minimum values of all contiguous subarrays** of $inputArray$, taken modulo $10^9 + 7$
## Constraints
- $1 \leq T \leq 10^5$
- $1 \leq N \leq 3 \times 10^4$
- $1 \leq inputArray[i] \leq 3 \times 10^4$
## Input Format
- The first line contains a single integer $T$ — the number of test cases.
- For each test case:
- The first line contains an integer $N$ — the size of the array.
- The second line contains $N$ space-separated integers representing $inputArray$.
## Output Format
- For each test case, print a single integer:
- the sum of the minimum elements of all contiguous subarrays of $inputArray$ modulo $10^9 + 7$.
### Sample 1:
Input
Output
```
3
3
1 3 2
4
8 7 6 5
1
10000
```
```
10
60
10000
```
### Explanation:

 **Test Case 1** Subarrays are: `[1]`, `[3]`, `[2]`, `[1,3]`, `[3,2]`, `[1,3,2]` Minimums are: `1, 3, 2, 1, 2, 1` Sum of minimums = `10`

 **Test Case 2** 

Subarrays are: `[8]`, `[7]`, `[6]`, `[5]`, `[8,7]`, `[7,6]`, `[6,5]`, `[8,7,6]`, `[7,6,5]`, `[8,7,6,5]`

Minimums are: `8, 7, 6, 5, 7, 6, 5, 6, 5, 5` Sum of minimums = `60`

 **Test Case 3** Subarray is: `[10000]` Minimum is: `10000` Sum of minimums = `10000`

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T07:23:20.151Z  

```cpp
static constexpr long long MOD = 1000000007LL;

long long calculateSumOfSubarrayMinimums(const vector<int>& inputArray) {
    int n = static_cast<int>(inputArray.size());
    vector<long long> left(n), right(n);
    stack<int> st;

    // Previous strictly smaller element (distance to left boundary)
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && inputArray[st.top()] > inputArray[i]) {
            st.pop();
        }
        left[i] = st.empty() ? (i + 1) : (i - st.top());
        st.push(i);
    }

    while (!st.empty()) st.pop();

    // Next smaller-or-equal element (distance to right boundary)
    for (int i = n - 1; i >= 0; --i) {
        while (!st.empty() && inputArray[st.top()] >= inputArray[i]) {
            st.pop();
        }
        right[i] = st.empty() ? (n - i) : (st.top() - i);
        st.push(i);
    }

    long long ans = 0;
    for (int i = 0; i < n; ++i) {
        long long contrib = (inputArray[i] % MOD) * left[i] % MOD;
        contrib = contrib * right[i] % MOD;
        ans = (ans + contrib) % MOD;
    }

    return ans;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/JQJTY01)