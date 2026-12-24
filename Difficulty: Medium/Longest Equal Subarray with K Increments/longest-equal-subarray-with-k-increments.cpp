#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = static_cast<int>(arr.size());
        vector<long long> pref(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            pref[i + 1] = pref[i] + arr[i];
        }

        deque<int> maxDeque; // stores indices in decreasing order of arr[idx]
        int left = 0;
        int ans = 0;

        for (int right = 0; right < n; ++right) {
            while (!maxDeque.empty() && arr[maxDeque.back()] <= arr[right]) {
                maxDeque.pop_back();
            }
            maxDeque.push_back(right);

            while (left <= right) {
                long long windowLen = right - left + 1;
                long long maxVal = arr[maxDeque.front()];
                long long windowSum = pref[right + 1] - pref[left];
                long long needed = maxVal * windowLen - windowSum;

                if (needed <= k) break;

                ++left;
                if (!maxDeque.empty() && maxDeque.front() < left) {
                    maxDeque.pop_front();
                }
            }

            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};