class Solution {
public:
    vector<int> bitonicArray(int n, int l, int r) {
        long long range_len = static_cast<long long>(r) - l + 1;
        if (n > 2 * range_len - 1) {
            return {-1};
        }

        int peak_pos = n - 1 - min(n - 1, r - l);
        if (peak_pos == 0) {
            peak_pos = 1;
        }
        if (peak_pos == n - 1) {
            peak_pos = n - 2;
        }

        vector<int> ans(n);
        int peak_val = r;
        ans[peak_pos] = peak_val;

        for (int i = peak_pos - 1; i >= 0; --i) {
            ans[i] = ans[i + 1] - 1;
        }

        for (int i = peak_pos + 1; i < n; ++i) {
            ans[i] = ans[i - 1] - 1;
        }

        return ans;
    }
};