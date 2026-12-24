int findMinPlatforms(vector<int>& AT, vector<int>& DT, int n) {
    sort(AT.begin(), AT.end());
    sort(DT.begin(), DT.end());

    int i = 0, j = 0;
    int platforms = 0, maxPlatforms = 0;

    while (i < n && j < n) {
        if (AT[i] <= DT[j]) {
            ++platforms;
            maxPlatforms = max(maxPlatforms, platforms);
            ++i;
        } else {
            --platforms;
            ++j;
        }
    }

    return maxPlatforms;
}