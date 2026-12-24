class Solution {
private:
    bool dfs(int node, int parent, long long curr_sum, long long target_sum,
             const vector<vector<int>>& adj) {
        curr_sum += node;

        bool is_leaf = true;
        for (int nxt : adj[node]) {
            if (nxt != parent) {
                is_leaf = false;
                if (dfs(nxt, node, curr_sum, target_sum, adj)) {
                    return true;
                }
            }
        }

        if (is_leaf) {
            return curr_sum == target_sum;
        }
        return false;
    }

public:
    bool solution(int n, long long target_sum, const vector<vector<int>>& adj) {
        return dfs(1, 0, 0, target_sum, adj);
    }
};