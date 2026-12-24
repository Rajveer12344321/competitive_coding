class Solution {
public:
    long long calculateUniquePaths(int rowCount, int columnCount) {
        int down = rowCount - 1;
        int right = columnCount - 1;
        int totalSteps = down + right;
        int k = min(down, right);

        long long res = 1;
        for (int i = 1; i <= k; ++i) {
            res = res * (totalSteps - k + i) / i;
        }
        return res;
    }
};