class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice=prices[0];
        int mx=INT_MIN;
        for(int i=0;i<prices.size();i++){
            minprice=min(minprice,prices[i]);
            mx=max(mx,prices[i]-minprice);
        }
        return mx;
    }
};