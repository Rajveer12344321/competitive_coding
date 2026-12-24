int* findPair(vector<int>& nums, int target) {
    int* result = new int[2];
    result[0] = -1;
    result[1] = -1;

    unordered_map<long long, int> mp;
    mp.reserve(nums.size() * 2);

    long long target_ll = static_cast<long long>(target);
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        long long cur = static_cast<long long>(nums[i]);
        long long complement = target_ll - cur;
        auto it = mp.find(complement);
        if (it != mp.end()) {
            result[0] = it->second;
            result[1] = i;
            return result;
        }
        if (mp.find(cur) == mp.end()) {
            mp[cur] = i;
        }
    }
    return result;
}