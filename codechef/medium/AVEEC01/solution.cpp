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