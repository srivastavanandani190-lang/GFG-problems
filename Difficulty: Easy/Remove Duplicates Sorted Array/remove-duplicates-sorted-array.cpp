class Solution {
  public:
    vector<int> removeDuplicates(vector<int> &nums) {
        int n = nums.size();
        if (n == 0) return {};

        int i = 0, j = 1;
        while (j < n) {
            if (nums[i] != nums[j]) {
                i++;
                nums[i] = nums[j];
            }
            j++;
        }

        vector<int> ans;
        for (int k = 0; k <= i; k++) {
            ans.push_back(nums[k]);
        }
        return ans;
    }
};