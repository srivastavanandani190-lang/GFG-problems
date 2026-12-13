#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestCycle(vector<vector<int>>& adj) {
        int n = static_cast<int>(adj.size());
        vector<int> visited_time(n, -1); // stores global step/order or -1 if unvisited
        int ans = -1;
        int timer = 0;

        for (int start = 0; start < n; ++start) {
            if (visited_time[start] != -1) continue;

            // Track step index within the current walk: node -> step index in this chain
            // Using a small vector/array or unordered_map; here we record walk start time
            int walk_start_time = timer;
            int curr = start;

            while (curr != -1 && visited_time[curr] == -1) {
                visited_time[curr] = timer++;
                if (!adj[curr].empty()) {
                    curr = adj[curr][0];
                } else {
                    curr = -1;
                }
            }

            // If curr is valid and was visited during THIS walk (time >= walk_start_time),
            // then curr lies on a newly discovered cycle.
            if (curr != -1 && visited_time[curr] >= walk_start_time) {
                int cycle_len = timer - visited_time[curr];
                ans = max(ans, cycle_len);
            }
        }

        return ans;
    }
};