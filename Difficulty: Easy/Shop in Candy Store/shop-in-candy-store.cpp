class Solution {
  public:
    vector<int> minMaxCandy(vector<int>& prices, int k) {
        // Code here
        sort(prices.begin(), prices.end());
        int mina=0,maxa=0;
        int i=0;
        int j=prices.size()-1;
        while(i<=j){
            mina+=prices[i];
            i++;
            j-=k;
        }
        i=prices.size()-1;
        j=0;
        while(i>=j){
            maxa+=prices[i];
            i--;
            j+=k;
        }
    vector<int>ans;
    ans.push_back(mina);
    ans.push_back(maxa);
    return ans;
    }
};