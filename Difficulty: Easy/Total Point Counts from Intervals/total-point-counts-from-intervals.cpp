class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        vector<int> ans(n, 0);

        // Step 1: Mark the start and end of each interval
        for (const auto &interval : intervals) {
            int l = interval[0];
            int r = interval[1];
            int count = interval[2];

            ans[l] += count;
            if (r + 1 < n) {
                ans[r + 1] -= count;
            }
        }

        // Step 2: Compute the prefix sum to get final point counts
        for (int i = 1; i < n; i++) {
            ans[i] += ans[i - 1];
        }

        return ans;
    }
};