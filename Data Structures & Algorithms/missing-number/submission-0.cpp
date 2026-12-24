class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int i=1;
        int sum=0;
        int nums_sum=0;
        for(auto it = nums.begin();it!=nums.end(); it++){
            nums_sum += *it;
            sum+= i;
            i++;
        }
        return sum-nums_sum;

    }
};
