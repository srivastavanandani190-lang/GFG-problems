class Solution {
  public:
    int findMin(int n) {
        // code here
        int count=0;
        int currency[]={10,5,2,1};
        int coins=0,i=0;
        while(n){
            coins=n/currency[i];
            while(coins--){
                count++;
            }
            n%=currency[i];
            i++;
        }
        return count;
    }
};