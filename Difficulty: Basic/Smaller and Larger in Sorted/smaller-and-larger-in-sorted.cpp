class Solution {
  public:
    vector<int> getMoreAndLess(vector<int> &arr, int target) {
        // code here
        vector<int>ans;
        int s=0,l=0;
        for(int i=0;i<arr.size();i++){
           if(arr[i] <= target) {
               s++;
           }
           if(arr[i] >= target) {
               l++;
           }
        }
        ans.push_back(s);
        ans.push_back(l);
        return ans;
    }
};