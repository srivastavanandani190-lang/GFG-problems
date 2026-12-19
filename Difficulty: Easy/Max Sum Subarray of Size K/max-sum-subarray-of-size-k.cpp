class Solution {
  public:
    int maxSubarraySum(vector<int>& nums, int k) {
        // code here
        int l=0,h=k-1;
            int res=INT_MIN,sum=0;
            for(int i=0;i<k;i++){
                sum+=nums[i];
            }
            while(h<nums.size()){
                res=max(res,sum);
                l++;
                h++;
                sum-=nums[l-1];
                if(h==nums.size()){
                    break;
                }
                sum+=nums[h];
            }
            return res;
    }
};