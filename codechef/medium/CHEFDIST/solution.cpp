class Solution {
public:
    int getMinimumDistance(int n, vector<pair<int, int>>& edges, int x, int y) {
        if (x == y) return 0;

        vector<vector<int>> adj(n + 1);
        for (const auto& e : edges) {
            adj[e.first].push_back(e.second);
            adj[e.second].push_back(e.first);
        }

        vector<int> dist(n + 1, -1);
        queue<int> q;

        dist[x] = 0;
        q.push(x);

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    if (v == y) return dist[v];
                    q.push(v);
                }
            }
        }

        return -1;
    }
};