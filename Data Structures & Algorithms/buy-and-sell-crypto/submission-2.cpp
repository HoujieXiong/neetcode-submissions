class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minimum=INT_MAX;
        int res=0;
        for (int i =0 ; i<prices.size();i++){
            if(prices[i]<minimum){
                minimum=prices[i];
            }
            res=max(res,prices[i]-minimum);
        }

        return res;

    }
};
