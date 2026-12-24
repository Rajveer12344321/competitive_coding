# NSJNH01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Inserts Insert Interval

Chef has a list of non-overlapping intervals $intervalList$ sorted by their start times. Each interval is represented as a pair of integers indicating the start and end points. Now, Chef wants to insert a new interval into this list $newIntervalValue$. After inserting, Chef needs to ensure that the list remains sorted by start times and that no intervals overlap. If any intervals overlap due to the insertion, Chef wants to merge them into a single interval. Help Chef by writing a function that returns the updated list of merged intervals.

#### Function Declaration
#### Function Name

$insertInterval$ - This function inserts a new interval into a list of non-overlapping intervals and merges any overlapping intervals.

#### Parameters
- $intervalList$: A array of intervals where each interval is represented as a array of two integers $[start, end]$. The intervals are initially non-overlapping and sorted by start time.
- $newIntervalValue$: A array of two integers representing the new interval to insert into $intervalList$.
#### Return Value
- Returns a 2D array of integers representing the updated list of merged intervals.
- Each interval is represented as a array of two integers $[start, end]$.
#### Constraints
- $0 \leq \text{intervalList.length} \leq 10^4$
- $\text{intervalList}[i].length = 2$
- $0 \leq \text{intervalList}[i][0] \leq \text{intervalList}[i][1] \leq 10^5$
- The intervals in $intervalList$ are sorted by their start times in ascending order.
- $\text{newIntervalValue.length} = 2$
- $0 \leq \text{newIntervalValue}[0] \leq \text{newIntervalValue}[1] \leq 10^5$
### Input Format
- The first line contains an integer $T$ — the number of test cases.
- For each test case:
- The first line contains array of integers representing Chef's intervals in the form: [[$start_1 \; end_1], \; [start_2 \; end_2], \; \ldots \; [start_N \; end_N]]$.
- The next line contains two integers representing Chef's new interval to insert.
### Output Format
- For each test case, print the updated list of merged intervals after inserting the new interval.
- The intervals should be sorted by their start times and must not overlap.
### Sample 1:
Input
Output
```
1
[[1 3], [6 9], [12 15], [18 21]]
[5 10]
```
```
[1 3]
[5 10]
[12 15]
[18 21]
```
### Explanation:
- The new interval [5 10] does not overlap with [1 3] but overlaps with [6 9], so we merge [6 9] with [5 10].
- Intervals [12 15] and [18 21] remain unchanged as they don't overlap with [5 10].
### Sample 2:
Input
Output
```
1
[[2 4], [7 9], [12 14]]
[3 8]
```
```
[2 9]
[12 14]
```
### Explanation:
- Insert [3 8] overlaps with [2 4] and [7 9], merging them into [2 9].
- [12 14] remains separate as it does not overlap with the new interval.
### Sample 3:
Input
Output
```
1
[[1 2], [3 5], [6 7], [8 10], [12 16]]
[17 19]
```
```
[1 2]
[3 5]
[6 7]
[8 10]
[12 16]
[17 19]
```
### Explanation:
- The new interval [17 19] does not overlap with any existing intervals and comes after all of them, so it is simply appended at the end.
### Sample 4:
Input
Output
```
1
[[1 5], [10 15]]
[6 9]
```
```
[1 5]
[6 9]
[10 15]
```
### Explanation:
- Insert [6 9] between [1 5] and [10 15] without overlap; intervals remain separate and sorted.
### Sample 5:
Input
Output
```
1
[[1 2], [5 7], [8 10]]
[3 6]
```
```
[1 2]
[3 7]
[8 10]
```
### Explanation:
- Insert [3 6] overlaps with [5 7], merge to [3 7].
- [1 2] and [8 10] remain unchanged.
- Final intervals: [1 2], [3 7], [8 10].

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T08:31:29.437Z  

```cpp
vector<vector<int>> insertInterval(const vector<vector<int>>& intervalList,
                                   const vector<int>& newIntervalValue) {
    vector<vector<int>> result;
    int n = static_cast<int>(intervalList.size());
    int i = 0;

    int newStart = newIntervalValue[0];
    int newEnd = newIntervalValue[1];

    // 1. Intervals ending before newIntervalValue starts
    while (i < n && intervalList[i][1] < newStart) {
        result.push_back(intervalList[i]);
        ++i;
    }

    // 2. Merge all overlapping intervals
    while (i < n && intervalList[i][0] <= newEnd) {
        newStart = min(newStart, intervalList[i][0]);
        newEnd = max(newEnd, intervalList[i][1]);
        ++i;
    }
    result.push_back({newStart, newEnd});

    // 3. Remaining intervals starting after newIntervalValue ends
    while (i < n) {
        result.push_back(intervalList[i]);
        ++i;
    }

    return result;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/NSJNH01)