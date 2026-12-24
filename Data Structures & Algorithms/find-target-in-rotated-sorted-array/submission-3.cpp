class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size()-1;

        while(l<r){
            int mid=(l+r)/2;
            if(target == nums[mid]){
                return mid;
            }
            else if( nums[l]<=nums[mid] ){
                if(nums[l]<=target && nums[mid]>=target){
                    r=mid;
                }
                else{
                    l=mid+1;
                }
            }
            else{
                if(nums[mid]<=target && nums[r]>=target){
                    l=mid+1;
                }
                else{
                    r=mid;
                }
            }
        }
        if (nums[l] == target) {
            return l;
        }
        return -1;
    }
};
