class Solution {
    struct Info {
        long long minVal;
        long long maxVal;
        int size;
        bool isBST;
    };

    Info dfs(Node* root, int& ans) {
        if (!root) {
            return {LLONG_MAX, LLONG_MIN, 0, true};
        }

        Info left = dfs(root->left, ans);
        Info right = dfs(root->right, ans);

        if (left.isBST && right.isBST &&
            left.maxVal < root->data && root->data < right.minVal) {
            int size = 1 + left.size + right.size;
            ans = max(ans, size);
            return {
                min(left.minVal, (long long)root->data),
                max(right.maxVal, (long long)root->data),
                size,
                true
            };
        }

        return {0, 0, 0, false};
    }

public:
    int largestBST(Node* root) {
        int ans = 0;
        dfs(root, ans);
        return ans;
    }
};