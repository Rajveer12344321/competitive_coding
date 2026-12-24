class Solution {
    int robLinear(const vector<int>& nums, int left, int right) {
        int prev2 = 0;
        int prev1 = 0;
        for (int i = left; i <= right; ++i) {
            int cur = max(prev1, prev2 + nums[i]);
            prev2 = prev1;
            prev1 = cur;
        }
        return prev1;
    }

public:
    int calculateMaxRobAmount(const vector<int>& houseMoneyList) {
        int n = static_cast<int>(houseMoneyList.size());
        if (n == 0) return 0;
        if (n == 1) return houseMoneyList[0];

        return max(
            robLinear(houseMoneyList, 0, n - 2),
            robLinear(houseMoneyList, 1, n - 1)
        );
    }
};