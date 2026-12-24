# RCCSDADB49

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Job Scheduling- Implementation

You are given $N$ jobs, each having the following attributes:

- **Job ID:** A unique integer identifying the job.
- **Deadline:** The time by which the job must be completed.
- **Profit:** The profit earned if the job is completed on or before its deadline.

Each job takes exactly one unit of time to complete, and only one job can be scheduled in each time slot. Time slots are numbered starting from $1$.

Your task is to select and schedule jobs such that the total profit is maximized.

Process the jobs in non-increasing order of profit. If two jobs have the same profit, process the job with the smaller Job ID first.

For each selected job, assign it to the latest available time slot that does not exceed its deadline. If no such slot is available, skip the job.

### Input Format
- The first line contains an integer $N$, denoting the number of jobs.
- The next $N$ lines each contain three space-separated integers $id_i$, $d_i$, and $p_i$, representing the Job ID, deadline, and profit of the $i$-th job, respectively.
### Output Format

Print the Job IDs of the selected jobs in the order in which they were selected, followed by the maximum total profit.

All values must be space-separated and printed on a single line.

### Constraints
- $1 \le N \le 1000$
- $1 \le id_i \le 10^9$
- $1 \le d_i \le 1000$
- $1 \le p_i \le 10^6$
- All Job IDs are distinct.
### Sample 1:
Input
Output
```
5
1 2 100
2 1 19
3 2 27
4 1 25
5 3 15
```
```
1 3 5 142
```
### Explanation:

The jobs are processed in decreasing order of profit: $1, 3, 4, 2, 5$.

- Job $1$ is scheduled in time slot $2$, earning a profit of $100$.
- Job $3$ is scheduled in time slot $1$, earning a profit of $27$.
- Job $4$ is skipped because no time slot is available before or on its deadline.
- Job $2$ is skipped for the same reason.
- Job $5$ is scheduled in time slot $3$, earning a profit of $15$.

The selected jobs, in selection order, are $1, 3, 5$.

The maximum total profit is $100 + 27 + 15 = 142$.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T09:07:52.801Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

struct Job {
    long long id;
    int deadline;
    long long profit;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    vector<Job> jobs(N);
    int maxDeadline = 0;
    for (int i = 0; i < N; ++i) {
        cin >> jobs[i].id >> jobs[i].deadline >> jobs[i].profit;
        maxDeadline = max(maxDeadline, jobs[i].deadline);
    }

    sort(jobs.begin(), jobs.end(), [](const Job& a, const Job& b) {
        if (a.profit != b.profit) return a.profit > b.profit;
        return a.id < b.id;
    });

    vector<bool> slotUsed(maxDeadline + 1, false);
    vector<long long> selected;
    selected.reserve(N);
    long long totalProfit = 0;

    for (const auto& job : jobs) {
        for (int t = job.deadline; t >= 1; --t) {
            if (!slotUsed[t]) {
                slotUsed[t] = true;
                selected.push_back(job.id);
                totalProfit += job.profit;
                break;
            }
        }
    }

    for (long long id : selected) {
        cout << id << ' ';
    }
    cout << totalProfit << '\n';

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/RCCSDADB49)