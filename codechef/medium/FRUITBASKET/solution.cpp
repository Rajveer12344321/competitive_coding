class Solution {
public:
    int totalFruits(vector<int>& fruits) {
        unordered_map<int, int> freq;
        freq.reserve(fruits.size());

        int left = 0;
        int best = 0;

        for (int right = 0; right < static_cast<int>(fruits.size()); ++right) {
            ++freq[fruits[right]];

            while (freq.size() > 2) {
                auto it = freq.find(fruits[left]);
                if (--it->second == 0) {
                    freq.erase(it);
                }
                ++left;
            }

            best = max(best, right - left + 1);
        }

        return best;
    }
};