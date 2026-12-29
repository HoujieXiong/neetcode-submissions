class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0 ;
        int r = nums.size();

        while(l<r){
            int mid = (l+r)/2;

            if(nums[mid]== target){
                return mid;
            }
            if( nums[l] <= nums[mid]){
                if(target < nums[mid] && target >= nums[l]){
                    r=mid;
                }
                else{
                    l=mid+1;
                }
            }
            else{
                if(target <= nums[r-1] && target > nums[mid]){
                    l=mid+1;
                }
                else{
                    r=mid;
                }

            }
        }

        return -1;
    }
};
