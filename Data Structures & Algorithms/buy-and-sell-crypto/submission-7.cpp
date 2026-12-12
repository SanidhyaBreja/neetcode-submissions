class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i=0;
        int j=1,maxi=0;
        while(j<prices.size())
        {
        if(prices[i]<prices[j])
        {
            int res=prices[j]-prices[i];
            maxi=max(res,maxi);
            
        }
        else if(prices[i]>prices[j])
        {
            i=j;
            
        }
        j++;
        }
        return maxi;
    }
};
