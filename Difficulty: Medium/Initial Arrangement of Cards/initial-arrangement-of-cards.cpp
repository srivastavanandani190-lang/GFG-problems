class Solution {
public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0);
        auto add = [&](int idx, int val) {
            for (; idx <= n; idx += idx & -idx) bit[idx] += val;
        };
        auto kth = [&](int k) {
            int idx = 0, bitMask = 1;
            while (bitMask <= n) bitMask <<= 1;
            for (int step = bitMask >> 1; step > 0; step >>= 1) {
                if (idx + step <= n && bit[idx + step] < k) {
                    idx += step;
                    k -= bit[idx];
                }
            }
            return idx + 1;
        };

        for (int i = 1; i <= n; ++i) add(i, 1);

        vector<int> ans(n, 0);
        int cur = 0; // 0-based count of cards before current position
        int rem = n;

        for (int k = 1; k <= n; ++k) {
            cur = (cur + k) % rem;
            int pos = kth(cur + 1); // 1-based slot
            ans[pos - 1] = k;
            add(pos, -1);
            --rem;
        }

        return ans;
    }
};