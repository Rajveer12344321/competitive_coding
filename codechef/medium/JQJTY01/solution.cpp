static constexpr long long MOD = 1000000007LL;

long long calculateSumOfSubarrayMinimums(const vector<int>& inputArray) {
    int n = static_cast<int>(inputArray.size());
    vector<long long> left(n), right(n);
    stack<int> st;

    // Previous strictly smaller element (distance to left boundary)
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && inputArray[st.top()] > inputArray[i]) {
            st.pop();
        }
        left[i] = st.empty() ? (i + 1) : (i - st.top());
        st.push(i);
    }

    while (!st.empty()) st.pop();

    // Next smaller-or-equal element (distance to right boundary)
    for (int i = n - 1; i >= 0; --i) {
        while (!st.empty() && inputArray[st.top()] >= inputArray[i]) {
            st.pop();
        }
        right[i] = st.empty() ? (n - i) : (st.top() - i);
        st.push(i);
    }

    long long ans = 0;
    for (int i = 0; i < n; ++i) {
        long long contrib = (inputArray[i] % MOD) * left[i] % MOD;
        contrib = contrib * right[i] % MOD;
        ans = (ans + contrib) % MOD;
    }

    return ans;
}