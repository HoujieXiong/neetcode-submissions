class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        while(l<r){
            int mid = (l+r)/2;
            if(nums[mid] > nums[r]){
                l=mid+1;
            }
            else{
                r=mid;
            }
        }

        //use a new index system for binary sort;
        int pivot=l;
        int actual_l=0;
        int actual_r=nums.size()-1;
        while (actual_l<=actual_r){
            int actual_mid=(actual_r+actual_l)/2;
            int mid=(actual_mid + pivot) % nums.size();

            if(nums[mid]<target){
                actual_l=actual_mid+1;
            }
            else if(nums[mid]>target){
                actual_r=actual_mid-1;
            }
            else{
                return mid;
            }


        }
        
        return -1;
        
    }
};
