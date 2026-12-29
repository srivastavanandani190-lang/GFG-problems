class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        unordered_map<int, int> fre;
        int maxFreq = 0;

        for (int num : arr) {
            fre[num]++;
            maxFreq = max(maxFreq, fre[num]);
        }

        return maxFreq;
    }
};