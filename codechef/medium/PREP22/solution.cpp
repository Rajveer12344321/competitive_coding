long long largestRectangleArea(int N, const vector<int>& A) {
    vector<int> st;
    st.reserve(N);
    long long best = 0;

    for (int i = 0; i < N; ++i) {
        while (!st.empty() && A[st.back()] >= A[i]) {
            int h = A[st.back()];
            st.pop_back();
            int width = st.empty() ? i : (i - st.back() - 1);
            best = max(best, static_cast<long long>(h) * width);
        }
        st.push_back(i);
    }

    while (!st.empty()) {
        int h = A[st.back()];
        st.pop_back();
        int width = st.empty() ? N : (N - st.back() - 1);
        best = max(best, static_cast<long long>(h) * width);
    }

    return best;
}