class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        sort(nums.begin(),nums.end());

        vector<vector<int>> result;
        for (int i=0; i<(nums.size()-2);i++ ){
            int target = 0 - nums[i];
            int l = i+1 ;
            int r = nums.size()-1;
            while(l<r){
                if( (nums[l]+nums[r]) < target){
                    l++;
                }
                else if( (nums[l]+nums[r]) > target){
                    r--;
                }
                else{
                    result.push_back({nums[i],nums[l],nums[r]});
                    l++;
                    while(((l+2)<nums.size())  && (nums[l]==nums[l-1])) l++;
                    
                    r--;

                }
            }

            while(((i+2)<nums.size()) && nums[i]==nums[i+1]){
                i++;
            }
        }
        return result;


        
    }
};
