class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product =1;
        int zeroCount=0;
        vector<int> result;
        for(auto it : nums){
            if (it==0){
                zeroCount++;
            }
            else{
                product = product * it;
            }
        }
        if(zeroCount==0){
            for (auto it : nums){
                result.push_back(product/it);
            }
        }
        if(zeroCount==1){
            for (auto it : nums){
                if(it==0){
                    result.push_back(product);
                }
                else{
                    result.push_back(0);
                }
            }
        }
        if(zeroCount>=2){
            for (auto it : nums){
                result.push_back(0);
            }
        }
        return result;
    }
};
