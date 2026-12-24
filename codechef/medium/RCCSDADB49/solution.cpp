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