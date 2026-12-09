class Solution {
public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int n = adj.size();
        const int INF = 1e9;
        int ans = INF;

        for (int u = 0; u < n; ++u) {
            for (const auto& edge : adj[u]) {
                int v = edge[0];
                int w = edge[1];

                if (u >= v) continue;

                vector<int> dist(n, INF);
                priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

                dist[u] = 0;
                pq.push({0, u});

                bool skippedOne = false;

                while (!pq.empty()) {
                    auto [d, curr] = pq.top();
                    pq.pop();

                    if (d > dist[curr]) continue;
                    if (curr == v) break;

                    for (const auto& nxtEdge : adj[curr]) {
                        int nxt = nxtEdge[0];
                        int wt = nxtEdge[1];

                        if (!skippedOne && ((curr == u && nxt == v && wt == w) || (curr == v && nxt == u && wt == w))) {
                            skippedOne = true;
                            continue;
                        }

                        if (dist[curr] + wt < dist[nxt]) {
                            dist[nxt] = dist[curr] + wt;
                            pq.push({dist[nxt], nxt});
                        }
                    }
                }

                if (dist[v] != INF) {
                    ans = min(ans, dist[v] + w);
                }
            }
        }

        return (ans == INF) ? -1 : ans;
    }
};