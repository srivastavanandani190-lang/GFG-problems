class Solution {
public:
    long long countSubarraysWithMaxAtMost(const vector<int>& arr, int k) {
        if (k < 0) return 0;
        long long total = 0;
        long long cur = 0;
        for (int x : arr) {
            if (x <= k) {
                cur++;
                total += cur;
            } else {
                cur = 0;
            }
        }
        return total;
    }

    int countSubarrays(vector<int>& arr, int l, int r) {
        return static_cast<int>(
            countSubarraysWithMaxAtMost(arr, r) -
            countSubarraysWithMaxAtMost(arr, l - 1)
        );
    }
};