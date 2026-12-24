class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy_index= 0;
        int max_profit= 0;
        int size= prices.size();
        for (int i=0; i < size; i++){
            if (  prices[buy_index] > prices[i] ){
                buy_index=i;
            }

            else{
                int profit= prices[i] - prices[buy_index];
                max_profit= profit>max_profit? profit:max_profit;
            }

            
        }
        return max_profit;
    }
};
