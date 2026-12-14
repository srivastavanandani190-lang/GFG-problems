#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n + 1), revAdj(n + 1);
        for (const auto& g : gates) {
            int u = g[0], v = g[1];
            adj[u].push_back(v);
            revAdj[v].push_back(u);
        }

        // Step 1: DFS on original graph to record finish order
        vector<int> visited(n + 1, 0);
        vector<int> order;
        order.reserve(n);

        auto dfs1 = [&](auto& self, int u) -> void {
            visited[u] = 1;
            for (int v : adj[u]) {
                if (!visited[v]) self(self, v);
            }
            order.push_back(u);
        };

        for (int i = 1; i <= n; ++i) {
            if (!visited[i]) dfs1(dfs1, i);
        }

        // Step 2: DFS on reversed graph in reverse finish order to find SCCs
        vector<int> comp(n + 1, -1);
        vector<int> compSize;

        auto dfs2 = [&](auto& self, int u, int cid, int& sz) -> void {
            comp[u] = cid;
            ++sz;
            for (int v : revAdj[u]) {
                if (comp[v] == -1) self(self, v, cid, sz);
            }
        };

        int numComps = 0;
        for (int i = n - 1; i >= 0; --i) {
            int u = order[i];
            if (comp[u] == -1) {
                int sz = 0;
                dfs2(dfs2, u, numComps, sz);
                compSize.push_back(sz);
                ++numComps;
            }
        }

        // Step 3: Compute out-degree of each SCC in the condensation DAG
        vector<int> outDeg(numComps, 0);
        for (const auto& g : gates) {
            int cu = comp[g[0]];
            int cv = comp[g[1]];
            if (cu != cv) {
                ++outDeg[cu];
            }
        }

        int sinkComp = -1;
        int sinkCount = 0;
        for (int c = 0; c < numComps; ++c) {
            if (outDeg[c] == 0) {
                sinkComp = c;
                ++sinkCount;
            }
        }

        // Must have a unique sink SCC
        if (sinkCount != 1 || sinkComp == -1) {
            return 0;
        }

        // Step 4: Verify all n rooms can reach sinkComp (BFS from a node in sinkComp on revAdj)
        int startNode = -1;
        for (int i = 1; i <= n; ++i) {
            if (comp[i] == sinkComp) {
                startNode = i;
                break;
            }
        }

        vector<int> canReachSink(n + 1, 0);
        queue<int> q;
        q.push(startNode);
        canReachSink[startNode] = 1;
        int reachableCount = 1;

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int prev : revAdj[u]) {
                if (!canReachSink[prev]) {
                    canReachSink[prev] = 1;
                    ++reachableCount;
                    q.push(prev);
                }
            }
        }

        return (reachableCount == n) ? compSize[sinkComp] : 0;
    }
};