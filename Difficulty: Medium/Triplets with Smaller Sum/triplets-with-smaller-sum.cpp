class Solution {
  public:
    int countTriplets(int sum, vector<int>& arr) {
        // code here
        int ans=0;
        int add=0;
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int l,r;
        for(int i=0;i<n-2;i++){
            l=i+1;
            r=n-1;
            while(l<r){
                add=arr[i]+arr[l]+arr[r];
                if(add>=sum){
                    r--;
                }
                else{
                    ans+=(r-l);
                    l++;
                }
            }
        }
        return ans;
    }
};