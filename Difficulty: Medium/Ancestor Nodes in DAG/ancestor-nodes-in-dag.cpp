class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<vector<int>> revAdj(n);
        for (int u = 0; u < n; ++u) {
            for (int v : adj[u]) {
                revAdj[v].push_back(u);
            }
        }

        vector<vector<int>> ans(n);
        for (int start = 0; start < n; ++start) {
            vector<bool> vis(n, false);
            queue<int> q;
            vis[start] = true;
            q.push(start);

            while (!q.empty()) {
                int curr = q.front();
                q.pop();
                for (int prev : revAdj[curr]) {
                    if (!vis[prev]) {
                        vis[prev] = true;
                        q.push(prev);
                        ans[start].push_back(prev);
                    }
                }
            }
            sort(ans[start].begin(), ans[start].end());
        }
        return ans;
    }
};