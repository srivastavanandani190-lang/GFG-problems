#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shortCycle(vector<vector<int>>& adj) {
        int n = static_cast<int>(adj.size());
        int ans = INT_MAX;

        for (int start = 0; start < n; ++start) {
            vector<int> dist(n, -1);
            vector<int> parent(n, -1);
            queue<int> q;

            dist[start] = 0;
            q.push(start);

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                // Prune if shortest paths from `start` already exceed current best cycle
                if (ans != INT_MAX && 2 * dist[u] + 1 >= ans) {
                    continue;
                }

                for (int v : adj[u]) {
                    if (dist[v] == -1) {
                        dist[v] = dist[u] + 1;
                        parent[v] = u;
                        q.push(v);
                    } else if (parent[u] != v) {
                        int cycleLen = dist[u] + dist[v] + 1;
                        ans = min(ans, cycleLen);
                    }
                }
            }

            if (ans == 3) {
                return 3;
            }
        }

        return (ans == INT_MAX) ? -1 : ans;
    }
};