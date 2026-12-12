#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        int n = static_cast<int>(adj.size());
        if (n <= 2) {
            vector<int> ans(n);
            iota(ans.begin(), ans.end(), 0);
            return ans;
        }

        vector<int> degree(n, 0);
        queue<int> q;
        for (int i = 0; i < n; ++i) {
            degree[i] = static_cast<int>(adj[i].size());
            if (degree[i] == 1) {
                q.push(i);
            }
        }

        int remaining = n;
        while (remaining > 2) {
            int leavesCount = static_cast<int>(q.size());
            remaining -= leavesCount;

            for (int i = 0; i < leavesCount; ++i) {
                int leaf = q.front();
                q.pop();

                for (int neighbor : adj[leaf]) {
                    if (--degree[neighbor] == 1) {
                        q.push(neighbor);
                    }
                }
            }
        }

        vector<int> result;
        result.reserve(q.size());
        while (!q.empty()) {
            result.push_back(q.front());
            q.pop();
        }
        return result;
    }
};