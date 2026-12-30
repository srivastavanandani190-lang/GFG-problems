class Solution {
  public:
    int kthDistinct(vector<int>& arr, int k) {
        // code here
        unordered_map<int, int> m;
              for (int s : arr) {
                  m[s]++;
              }
              int distinctCount = 0;
              for (int s : arr) {
                  if (m[s] == 1) {
                      distinctCount++;
                      if (distinctCount == k) {
                          return s;
                      }
                  }
              }
              return -1;
    }
};