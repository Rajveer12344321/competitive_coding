namespace {
long long mergeAndCount(vector<int>& arr, vector<int>& temp, int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = left;
    long long inversions = 0;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            inversions += static_cast<long long>(mid - i + 1);
            temp[k++] = arr[j++];
        }
    }

    while (i <= mid) {
        temp[k++] = arr[i++];
    }
    while (j <= right) {
        temp[k++] = arr[j++];
    }

    for (int idx = left; idx <= right; ++idx) {
        arr[idx] = temp[idx];
    }

    return inversions;
}

long long mergeSortCount(vector<int>& arr, vector<int>& temp, int left, int right) {
    if (left >= right) {
        return 0;
    }
    int mid = left + (right - left) / 2;
    long long inversions = 0;
    inversions += mergeSortCount(arr, temp, left, mid);
    inversions += mergeSortCount(arr, temp, mid + 1, right);
    inversions += mergeAndCount(arr, temp, left, mid, right);
    return inversions;
}
}  // namespace

long long countInversion(vector<int>& arr, int n) {
    if (n <= 1) {
        return 0;
    }
    vector<int> copy_arr(arr.begin(), arr.begin() + n);
    vector<int> temp(n);
    return mergeSortCount(copy_arr, temp, 0, n - 1);
}