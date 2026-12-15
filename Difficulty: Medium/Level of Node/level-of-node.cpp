#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        int n = static_cast<int>(adj.size());
        if (x < 0 || x >= n) return -1;
        if (x == 0) return 0;

        vector<bool> visited(n, false);
        queue<pair<int, int>> q;

        visited[0] = true;
        q.push({0, 0});

        while (!q.empty()) {
            auto [curr, level] = q.front();
            q.pop();

            if (curr == x) {
                return level;
            }

            for (int nxt : adj[curr]) {
                if (!visited[nxt]) {
                    visited[nxt] = true;
                    q.push({nxt, level + 1});
                }
            }
        }

        return -1;
    }
};