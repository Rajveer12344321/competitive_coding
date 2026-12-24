# AVEEC01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Solves Meeting Rooms III

Chef has $n$ meeting rooms $totalRooms$ numbered from $0$ to $n-1$. Chef wants to schedule a series of meetings $meetingSchedules$, each with a unique start time and a defined end time. Every meeting must be assigned to the unused room with the lowest number available at its start time. If no rooms are free, Chef delays the meeting until a room becomes available, keeping the original meeting duration intact. When multiple meetings are waiting, Chef prioritizes those with earlier original start times to occupy newly freed rooms.

Help Chef determine which room is booked the most times after scheduling all meetings. If multiple rooms share the highest booking count, Chef wants to know the smallest room number among them.

## Function Declaration
### Function Name

$findMostBookedRoom$

### Parameters
- $totalRooms$ : The total number of available meeting rooms, numbered from $0$ to $totalRooms - 1$.
- $meetingSchedules$ : A list where each element is a vector $[start, end]$ representing the start and end times of a meeting. All start times are unique.
### Return Value
- Returns an integer representing the room number that is booked the most times.
- If multiple rooms have the same highest booking count, returns the smallest room number among them.
## Constraints
- $1 \leq T \leq 10$
- $1 \leq n \leq 100$
- $1 \leq \text{number of meetings} \leq 10^5$
- $0 \leq start_i < end_i \leq 5 \times 10^5$
- All $start_i$ are unique across each test case.
### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- For each test case:
- The first line contains an integer $n$ — the number of meeting rooms.
- The second line contains the meetings as a list of pairs `[[start_1, end_1], [start_2, end_2],..., [start_m, end_m]]`, where meeting $i$ runs from $start_i$ to $end_i$ (the end time is exclusive).
### Output Format
- For each test case, print a single integer — the room number that Chef finds to be booked the most times after scheduling all meetings according to the rules.
### Sample 1:
Input
Output
```
2
3
[[1, 20], [2, 10], [3, 5], [4, 9], [6, 8]]
2
[[0, 5], [2, 7], [4, 6]]
```
```
1
0
```
### Explanation:
- Test case 1: Meetings [1,20], [2,10] and [3,5] take rooms 0, 1 and 2. Meeting [4,9] waits until room 2 frees at time 5 and runs [5,10]. Meeting [6,8] waits until rooms 1 and 2 free at time 10; it takes room 1 and runs [10,12]. Rooms 1 and 2 are each booked twice, so the answer is 1.
- Test case 2: [0,5] takes room 0 and [2,7] takes room 1. Meeting [4,6] waits until room 0 frees at time 5. Room 0 is booked twice, so the answer is 0.
### Sample 2:
Input
Output
```
1
5
[[1, 2], [2, 3], [3, 4], [4, 5]]
```
```
0
```
### Explanation:

Each meeting starts exactly when the previous one ends, so room 0 is free every time and gets all four meetings. The answer is 0.

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T08:36:08.348Z  

```cpp
class Solution {
public:
    int findMostBookedRoom(int totalRooms, vector<vector<int>>& meetingSchedules) {
        sort(meetingSchedules.begin(), meetingSchedules.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[0] < b[0];
             });

        priority_queue<int, vector<int>, greater<int>> available;
        for (int r = 0; r < totalRooms; ++r) {
            available.push(r);
        }

        using P = pair<long long, int>;
        priority_queue<P, vector<P>, greater<P>> busy;

        vector<int> count(totalRooms, 0);

        for (const auto& m : meetingSchedules) {
            long long start = m[0];
            long long end = m[1];
            long long duration = end - start;

            while (!busy.empty() && busy.top().first <= start) {
                available.push(busy.top().second);
                busy.pop();
            }

            if (!available.empty()) {
                int r = available.top();
                available.pop();
                ++count[r];
                busy.push({end, r});
            } else {
                auto [freeTime, r] = busy.top();
                busy.pop();
                ++count[r];
                busy.push({freeTime + duration, r});
            }
        }

        int bestRoom = 0;
        for (int r = 1; r < totalRooms; ++r) {
            if (count[r] > count[bestRoom]) {
                bestRoom = r;
            }
        }
        return bestRoom;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/AVEEC01)