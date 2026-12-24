#include <iostream>
#include <vector>
#include <queue>
using namespace std;

pair<int, int> bfsFarthest(int start, int N, const vector<vector<int>>& adj) {
    vector<int> dist(N + 1, -1);
    queue<int> q;

    dist[start] = 0;
    q.push(start);

    int farthestNode = start;
    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (dist[u] > dist[farthestNode]) {
            farthestNode = u;
        }

        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    return {farthestNode, dist[farthestNode]};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    vector<vector<int>> adj(N + 1);
    for (int i = 0; i < N - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if (N <= 1) {
        cout << 0 << '\n';
        return 0;
    }

    auto [u, _] = bfsFarthest(1, N, adj);
    auto [v, diameter] = bfsFarthest(u, N, adj);

    cout << diameter << '\n';
    return 0;
}