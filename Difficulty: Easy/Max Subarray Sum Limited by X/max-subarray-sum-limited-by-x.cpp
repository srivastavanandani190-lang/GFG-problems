class Solution {
  public:
    int maxSum(vector<int>& nums, int target) {
        int l = 0, h = 0;
        int n = nums.size();
        long long sum = 0;
        long long res = 0;
        while (h < n) {
            sum += nums[h];
            while (sum > target && l <= h) {
                sum -= nums[l];
                l++;
            }
            res = max(res, sum);
            h++;
        }
        return (int)res;
    }
};