# CNTINVERSION

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count Inversions

Chef has an array $arr$ consisting of integers and wants to know **how far the array is from being sorted**. $N$ is the size of the array.

Two elements $arr[i]$ and $arr[j]$ form **an inversion** if:

- $arr[i] > arr[j]$
- $i < j$

An inversion indicates that the array is not sorted.

Your task is to count **the total number of inversions** in the array.

## Function Declaration
### Function Name

$countInversion$ – This function counts the total number of inversions in an array.

### Parameters
- $arr$ : An array of integers.
- $n$ : An integer representing the size of the array.
### Return Value
- Returns a single integer — the **total number of inversions** in the array.
## Constraints
- $1 \leq N \leq 10^5$
- $−10^4 \leq arr[i] \leq 10^4$
- The answer can be large, so use a data type capable of storing large values.
### Input Format
- The first line of input contains a single integer $N$ — the size of the array.
- The second line contains $N$ space-separated integers representing the array $arr$.
### Output Format

Output a single integer — the **total number of inversions** in the array.

### Sample 1:
Input
Output
```
5
3 1 4 2 5

```
```
3

```
### Explanation:

The inversions are:

- (3, 1) -> indices (0, 1)
- (3, 2) -> indices (0, 3)
- (4, 2) -> indices (2, 3) Total inversions = 3.
### Sample 2:
Input
Output
```
4
10 20 30 40

```
```
0
```
### Explanation:

The array is already sorted in ascending order. There are no inversions.

### Sample 3:
Input
Output
```
6
8 6 7 5 3 1
```
```
14
```
### Explanation:

The inversions are:

- (8, 6), (8, 7), (8, 5), (8, 3), (8, 1) -> 5 inversions
- (6, 5), (6, 3), (6, 1) -> 3 inversions
- (7, 5), (7, 3), (7, 1) -> 3 inversions
- (5, 3), (5, 1) -> 2 inversions
- (3, 1) -> 1 inversion

Total inversions = 5 + 3 + 3 + 2 + 1 = 14.

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T05:57:46.409Z  

```cpp
namespace {
long long mergeAndCount(vector<int>& arr, vector<int>& temp, int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = left;
    long long inversions = 0;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            inversions += static_cast<long long>(mid - i + 1);
            temp[k++] = arr[j++];
        }
    }

    while (i <= mid) {
        temp[k++] = arr[i++];
    }
    while (j <= right) {
        temp[k++] = arr[j++];
    }

    for (int idx = left; idx <= right; ++idx) {
        arr[idx] = temp[idx];
    }

    return inversions;
}

long long mergeSortCount(vector<int>& arr, vector<int>& temp, int left, int right) {
    if (left >= right) {
        return 0;
    }
    int mid = left + (right - left) / 2;
    long long inversions = 0;
    inversions += mergeSortCount(arr, temp, left, mid);
    inversions += mergeSortCount(arr, temp, mid + 1, right);
    inversions += mergeAndCount(arr, temp, left, mid, right);
    return inversions;
}
}  // namespace

long long countInversion(vector<int>& arr, int n) {
    if (n <= 1) {
        return 0;
    }
    vector<int> copy_arr(arr.begin(), arr.begin() + n);
    vector<int> temp(n);
    return mergeSortCount(copy_arr, temp, 0, n - 1);
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CNTINVERSION)