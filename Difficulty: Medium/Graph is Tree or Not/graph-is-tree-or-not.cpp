class Solution {
public:
    bool dfs(int node, int parent, vector<vector<int>>& adj, vector<bool>& visited) {
        visited[node] = true;
        for (int nxt : adj[node]) {
            if (!visited[nxt]) {
                if (!dfs(nxt, node, adj, visited)) {
                    return false;
                }
            } else if (nxt != parent) {
                // Visited neighbor that isn't the parent indicates a cycle or parallel edge
                return false;
            }
        }
        return true;
    }

    bool isTree(int V, vector<vector<int>>& edges) {
        if ((int)edges.size() != V - 1) {
            return false;
        }

        vector<vector<int>> adj(V);
        for (const auto& e : edges) {
            int u = e[0];
            int v = e[1];
            if (u == v) {
                return false; // Self-loop
            }
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(V, false);
        if (!dfs(0, -1, adj, visited)) {
            return false;
        }

        for (int i = 0; i < V; ++i) {
            if (!visited[i]) {
                return false; // Disconnected component
            }
        }

        return true;
    }
};