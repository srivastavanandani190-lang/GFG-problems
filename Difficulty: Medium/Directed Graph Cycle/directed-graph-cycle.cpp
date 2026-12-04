class Solution {
private:
    bool dfsCheck(int node, const vector<vector<int>>& adj,
                  vector<bool>& visited, vector<bool>& recStack) {
        visited[node] = true;
        recStack[node] = true;

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                if (dfsCheck(neighbor, adj, visited, recStack)) {
                    return true;
                }
            } else if (recStack[neighbor]) {
                // Edge to a vertex on the active recursion stack -> cycle exists
                return true;
            }
        }

        // Remove node from the active path when backtracking
        recStack[node] = false;
        return false;
    }

public:
    bool isCyclic(vector<vector<int>>& adj) {
        int V = static_cast<int>(adj.size());
        vector<bool> visited(V, false);
        vector<bool> recStack(V, false);

        for (int i = 0; i < V; ++i) {
            if (!visited[i]) {
                if (dfsCheck(i, adj, visited, recStack)) {
                    return true;
                }
            }
        }
        return false;
    }
};