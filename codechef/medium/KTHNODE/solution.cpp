#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    if (!(cin >> N >> K)) return 0;

    vector<vector<int>> adj(N + 1);
    for (int i = 0; i < N - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(N + 1, false);
    queue<pair<int, int>> q;

    visited[1] = true;
    q.push({1, 0});

    vector<int> ans;
    while (!q.empty()) {
        auto [node, depth] = q.front();
        q.pop();

        if (depth == K) {
            ans.push_back(node);
            continue;
        }

        for (int nxt : adj[node]) {
            if (!visited[nxt]) {
                visited[nxt] = true;
                q.push({nxt, depth + 1});
            }
        }
    }

    sort(ans.begin(), ans.end());
    for (int i = 0; i < static_cast<int>(ans.size()); ++i) {
        if (i > 0) cout << ' ';
        cout << ans[i];
    }
    cout << '\n';

    return 0;
}