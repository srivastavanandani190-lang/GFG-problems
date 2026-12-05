class Solution {
private:
    void dfsFinish(int u, const vector<vector<int>>& adj, vector<int>& vis, stack<int>& st) {
        vis[u] = 1;
        for (int v : adj[u]) {
            if (!vis[v]) {
                dfsFinish(v, adj, vis, st);
            }
        }
        st.push(u);
    }

    void dfsReverse(int u, const vector<vector<int>>& revAdj, vector<int>& vis) {
        vis[u] = 1;
        for (int v : revAdj[u]) {
            if (!vis[v]) {
                dfsReverse(v, revAdj, vis);
            }
        }
    }

public:
    int countSCC(vector<vector<int>>& adj) {
        int V = static_cast<int>(adj.size());
        vector<int> vis(V, 0);
        stack<int> st;

        // Pass 1: record finish order
        for (int i = 0; i < V; ++i) {
            if (!vis[i]) {
                dfsFinish(i, adj, vis, st);
            }
        }

        // Build reversed graph
        vector<vector<int>> revAdj(V);
        for (int u = 0; u < V; ++u) {
            for (int v : adj[u]) {
                revAdj[v].push_back(u);
            }
        }

        // Pass 2: traverse reversed graph in stack order
        fill(vis.begin(), vis.end(), 0);
        int sccCount = 0;

        while (!st.empty()) {
            int node = st.top();
            st.pop();
            if (!vis[node]) {
                ++sccCount;
                dfsReverse(node, revAdj, vis);
            }
        }

        return sccCount;
    }
};