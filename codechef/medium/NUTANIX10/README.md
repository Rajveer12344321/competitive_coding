# NUTANIX10

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Minimum Platforms

Indian Railways plans to optimize their platform management by simulating train arrivals and departures at their busiest station.

You are given two arrays $AT$ (Arrival Times) and $DT$ (Departure Times) of length $n$, where $AT[i]$ and $DT[i]$ represent the arrival and departure times of the $i^{th}$ train. Your task is to find the minimum number of platforms needed at the railway station to accommodate all trains such that no train has to wait for a platform.

 **Note:** 

- Each train arrives and departs on the same day (e.g., $DT[i] > AT[i]$ for all $i$).
- Times are given in 24-hour format without colons (e.g., $905$ for 9:05 AM, $2110$ for 9:10 PM).
- Times have no leading zeros (e.g., $10$ for 12:10 AM, not $0010$).
- Multiple trains can arrive or depart at the exact same time.
## Function Declaration
### Function Name

$findMinPlatforms$ – This function computes the minimum number of platforms required at the station so that no train is kept waiting.

### Parameters
- $AT$ : A list/array of integers of length $N$, representing the arrival times of the trains.
- $DT$ : A list/array of integers of length $N$, representing the corresponding departure times of the trains.
- $n$ : An integer representing the total number of trains.
### Return Value

Returns an integer: The minimum number of platforms needed to safely accommodate all trains without overlapping conflicts.

### Constraints:
- $1 \leq T \leq 100$
- $1 \leq n \leq 5 \cdot 10^4$
- $0 \leq AT[i] < DT[i] \leq 2359$ for each $0 \leq i < n$
- Both $AT$ and $DT$ represent valid times in a 24-hour clock system.

 **The input and output formats provided below are only for testing with custom inputs. You only need to return the value. Printing is handled automatically** 

### Input Format
- First line contains a single integer $T$ - number of test cases
- For each test case:
- First line contains a single integer $n$ - number of trains
- Second line contains $n$ space-separated integers AT[i] - arrival times
- Third line contains $n$ space-separated integers DT[i] - departure times
### Output Format
- For each test case, print a single line containing the minimum number of platforms required
### Sample 1:
Input
Output
```
2
6
900 940 950 1100 1500 1800
910 1200 1120 1130 1900 2000
3
200 300 400
300 400 500
```
```
3
2
```
### Explanation:

 **Test case 1:** 

Trains timeline:

- Train 1: 900 - 910
- Train 2: 940 - 1200
- Train 3: 950 - 1120
- Train 4: 1100 - 1130
- Train 5: 1500 - 1900
- Train 6: 1800 - 2000

Maximum overlap occurs at 950 when Train 1, Train 2, and Train 3 need platforms simultaneously.

## Solution

**Language:** C++  
**Runtime:** 0.44 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T09:09:07.718Z  

```cpp
int findMinPlatforms(vector<int>& AT, vector<int>& DT, int n) {
    sort(AT.begin(), AT.end());
    sort(DT.begin(), DT.end());

    int i = 0, j = 0;
    int platforms = 0, maxPlatforms = 0;

    while (i < n && j < n) {
        if (AT[i] <= DT[j]) {
            ++platforms;
            maxPlatforms = max(maxPlatforms, platforms);
            ++i;
        } else {
            --platforms;
            ++j;
        }
    }

    return maxPlatforms;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/NUTANIX10)