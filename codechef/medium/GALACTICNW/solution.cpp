#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countComponents(int n, int m, const vector<vector<int>>& edges) {
        vector<vector<int>> adj(n + 1);
        for (const auto& e : edges) {
            if (e.size() < 2) continue;
            int u = e[0], v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<uint8_t> visited(n + 1, 0);
        int components = 0;
        vector<int> stack;
        stack.reserve(n);

        for (int i = 1; i <= n; ++i) {
            if (visited[i]) continue;
            ++components;
            visited[i] = 1;
            stack.push_back(i);

            while (!stack.empty()) {
                int u = stack.back();
                stack.pop_back();
                for (int v : adj[u]) {
                    if (!visited[v]) {
                        visited[v] = 1;
                        stack.push_back(v);
                    }
                }
            }
        }
        return components;
    }
};