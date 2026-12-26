class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min=0;
        int res=0;

        for(int i = 1; i<prices.size();i++){
            int profit=prices[i]-prices[min];
            res= profit>res? profit:res;

            if(prices[i]<prices[min]){
                min=i;
            }
        }
        return res;
    }
};
