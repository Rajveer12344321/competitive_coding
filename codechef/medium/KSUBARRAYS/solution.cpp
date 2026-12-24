class Solution {
    long long atMostK(const vector<int>& nums, int k) {
        if (k <= 0) return 0;

        unordered_map<int, int> freq;
        freq.reserve(nums.size());

        int left = 0;
        long long total = 0;

        for (int right = 0; right < static_cast<int>(nums.size()); ++right) {
            ++freq[nums[right]];

            while (static_cast<int>(freq.size()) > k) {
                auto it = freq.find(nums[left]);
                if (--it->second == 0) {
                    freq.erase(it);
                }
                ++left;
            }

            total += (right - left + 1);
        }

        return total;
    }

public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return static_cast<int>(atMostK(nums, k) - atMostK(nums, k - 1));
    }
};