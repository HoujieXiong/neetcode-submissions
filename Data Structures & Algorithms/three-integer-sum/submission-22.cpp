class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(),nums.end());
        int x=0;
        while(x < nums.size()-2){
            int l=x+1, r = nums.size()-1;

            while(l<r){
                int sum=nums[x]+nums[l]+nums[r];
                if(sum==0){
                    res.push_back({nums[x],nums[l],nums[r]});
                    r--;
                    l++;
                    while(l<nums.size() && nums[l]==nums[l-1]){
                        l++;
                    }
                }
                else if(sum<0){
                    l++;
                }
                else if(sum>0){
                    r--;
                }
            }
            x++;
            while(x<nums.size() && nums[x]==nums[x-1]){
                x++;
            }
        }

        return res;
    }
};
