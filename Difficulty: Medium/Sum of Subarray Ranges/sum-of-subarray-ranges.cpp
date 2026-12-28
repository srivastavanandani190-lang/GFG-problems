class Solution {
public:
    int subarrayRanges(vector<int>& arr) {
        int n = static_cast<int>(arr.size());
        vector<int> prevGreater(n, -1), nextGreater(n, n);
        vector<int> prevSmaller(n, -1), nextSmaller(n, n);
        stack<int> st;

        for (int i = 0; i < n; ++i) {
            while (!st.empty() && arr[st.top()] <= arr[i]) {
                st.pop();
            }
            if (!st.empty()) prevGreater[i] = st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && arr[st.top()] < arr[i]) {
                st.pop();
            }
            if (!st.empty()) nextGreater[i] = st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        for (int i = 0; i < n; ++i) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            if (!st.empty()) prevSmaller[i] = st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            if (!st.empty()) nextSmaller[i] = st.top();
            st.push(i);
        }

        long long maxSum = 0, minSum = 0;
        for (int i = 0; i < n; ++i) {
            long long leftMax = i - prevGreater[i];
            long long rightMax = nextGreater[i] - i;
            maxSum += leftMax * rightMax * static_cast<long long>(arr[i]);

            long long leftMin = i - prevSmaller[i];
            long long rightMin = nextSmaller[i] - i;
            minSum += leftMin * rightMin * static_cast<long long>(arr[i]);
        }

        return static_cast<int>(maxSum - minSum);
    }
};