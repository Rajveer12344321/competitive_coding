#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestSubarraySum(vector<int>& arr, int k) {
        unordered_map<long long, int> firstIdx;
        firstIdx[0] = -1;

        long long prefixSum = 0;
        int maxLen = 0;

        for (int i = 0; i < (int)arr.size(); ++i) {
            prefixSum += arr[i];
            long long target = prefixSum - static_cast<long long>(k);

            if (firstIdx.find(target) != firstIdx.end()) {
                maxLen = max(maxLen, i - firstIdx[target]);
            }

            if (firstIdx.find(prefixSum) == firstIdx.end()) {
                firstIdx[prefixSum] = i;
            }
        }

        return maxLen;
    }
};