#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    vector<int> color(n + 1, 0);

    auto dfs = [&](auto& self, int node) -> bool {
        if (color[node] == 1) return true;
        if (color[node] == 2) return false;

        color[node] = 1;
        for (int nxt : adj[node]) {
            if (self(self, nxt)) return true;
        }
        color[node] = 2;
        return false;
    };

    for (int v = 1; v <= n; ++v) {
        if (color[v] == 0 && dfs(dfs, v)) {
            cout << "YES\n";
            return 0;
        }
    }

    cout << "NO\n";
    return 0;
}