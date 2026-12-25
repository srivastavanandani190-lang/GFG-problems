class Solution {
public:
    int findNthTerm(int n, vector<int>& arr) {
        long long mod = 1e9 + 7;
        int k = arr.size();

        vector<long long> a(n + 1);

        long long product = 1;

        for (int i = 0; i < k; i++) {
            a[i] = arr[i] % mod;
            product = (product * a[i]) % mod;
        }

        for (int i = k; i <= n; i++) {
            a[i] = product;

            product = (product * a[i]) % mod;

            if (a[i-k] != 0) {
                long long inv = 1;
                long long b = a[i-k], p = mod-2;

                while (p > 0) {
                    if (p % 2) inv = (inv * b) % mod;
                    b = (b * b) % mod;
                    p /= 2;
                }

                product = (product * inv) % mod;
            }
        }

        return a[n];
    }
};