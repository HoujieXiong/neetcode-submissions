class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        
        while(l<=r){
            int index=(l+r)/2;
            if(nums[index] > target){
                r=index-1;
            }
            else if(nums[index]<target){
                l=index+1;
            }
            else{
                return index;
            }
        }
        return -1;
    }
};
