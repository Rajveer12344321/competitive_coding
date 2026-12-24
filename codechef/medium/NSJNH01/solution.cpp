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