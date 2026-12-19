class Solution {
    struct Job {
        int dead;
        int profit;
    };

    static bool comp(const Job& a, const Job& b) {
        return a.profit > b.profit;
    }

    int findSlot(int t, vector<int>& parent) {
        if (parent[t] == t) return t;
        return parent[t] = findSlot(parent[t], parent);
    }

public:
    vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
        int n = deadline.size();
        vector<Job> arr(n);
        int maxDeadline = 0;

        for (int i = 0; i < n; i++) {
            arr[i] = {deadline[i], profit[i]};
            maxDeadline = max(maxDeadline, arr[i].dead);
        }

        sort(arr.begin(), arr.end(), comp);

        vector<int> parent(maxDeadline + 1);
        for (int i = 0; i <= maxDeadline; i++) {
            parent[i] = i;
        }

        vector<int> ans(2, 0);

        for (int i = 0; i < n; i++) {
            int availableSlot = findSlot(arr[i].dead, parent);
            if (availableSlot > 0) {
                ans[0]++;
                ans[1] += arr[i].profit;
                parent[availableSlot] = findSlot(availableSlot - 1, parent);
            }
        }

        return ans;
    }
};