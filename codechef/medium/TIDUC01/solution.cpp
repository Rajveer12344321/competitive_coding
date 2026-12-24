int findMinimumCuts(string inputString) {
    int n = static_cast<int>(inputString.size());
    if (n <= 1) return 0;

    vector<int> cuts(n + 1);
    for (int i = 0; i <= n; ++i) {
        cuts[i] = i - 1; // cuts[0] = -1 so cuts[r + 1] = 0 when l == 0
    }

    auto expand = [&](int left, int right) {
        while (left >= 0 && right < n && inputString[left] == inputString[right]) {
            cuts[right + 1] = min(cuts[right + 1], cuts[left] + 1);
            --left;
            ++right;
        }
    };

    for (int center = 0; center < n; ++center) {
        expand(center, center);     // odd-length palindromes
        expand(center, center + 1); // even-length palindromes
    }

    return cuts[n];
}