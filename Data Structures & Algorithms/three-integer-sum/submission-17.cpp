class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int left;
        int right;
        vector<vector<int>> res;
        vector<int> copy=nums;
        sort(copy.begin(),copy.end());
        for(int i =0; i<= nums.size()-3; i++){
            left=i+1;
            right = nums.size()-1;
            
            while(left<right){
                int temp=copy[i]+copy[left]+copy[right];
                if(temp==0){
                    res.push_back({copy[i],copy[left],copy[right]});
                    left++;
                    while(left<right && copy[left]==copy[left-1]){
                        left++;
                    }
                }
                else if(temp<0){
                    left++;
                }
                else{
                    right--;
                }
            }
            
            while(i<=nums.size()-3 && copy[i]==copy[i+1]){
                i++;
            }

        }

        return res;
    }
};
