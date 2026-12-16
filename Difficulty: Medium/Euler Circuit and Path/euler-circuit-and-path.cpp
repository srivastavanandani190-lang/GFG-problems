class Solution {
private:
    void dfs(int node, const vector<vector<int>>& adj, vector<bool>& visited) {
        visited[node] = true;
        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                dfs(neighbor, adj, visited);
            }
        }
    }

public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        int n = static_cast<int>(adj.size());
        int start = -1;

        for (int i = 0; i < n; ++i) {
            if (!adj[i].empty()) {
                start = i;
                break;
            }
        }

        // Graph has no edges at all
        if (start == -1) {
            return 2;
        }

        vector<bool> visited(n, false);
        dfs(start, adj, visited);

        int oddCount = 0;
        for (int i = 0; i < n; ++i) {
            if (!adj[i].empty()) {
                if (!visited[i]) {
                    return 0; // Disconnected edges
                }
                if (adj[i].size() % 2 != 0) {
                    ++oddCount;
                }
            }
        }

        if (oddCount == 0) {
            return 2; // Eulerian Circuit
        }
        if (oddCount == 2) {
            return 1; // Eulerian Path (not a circuit)
        }
        return 0;
    }
};