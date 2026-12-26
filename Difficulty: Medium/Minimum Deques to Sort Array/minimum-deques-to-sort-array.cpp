class Solution {
public:
    int minDeques(vector<int>& arr) {
        int n = static_cast<int>(arr.size());
        vector<int> sorted = arr;
        sort(sorted.begin(), sorted.end());

        unordered_map<int, int> rank;
        rank.reserve(n);
        for (int i = 0; i < n; ++i) {
            rank[sorted[i]] = i;
        }

        vector<bool> seen(n, false);
        int deques = 0;

        for (int x : arr) {
            int r = rank[x];
            bool canAttachLeft = (r > 0 && seen[r - 1]);
            bool canAttachRight = (r + 1 < n && seen[r + 1]);

            if (!canAttachLeft && !canAttachRight) {
                ++deques;
            }
            seen[r] = true;
        }

        return deques;
    }
};