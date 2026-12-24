class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> pick (nums.size(),false);

        vector<int> perm;
        vector<vector<int>> res;
        backtrack(res,perm,nums,pick);
        return res;
    }

    void backtrack(vector<vector<int>>& res, vector<int>& perm, vector<int>& nums,vector<bool>& pick){
        if(perm.size()==nums.size()){
            res.push_back(perm);
            return;
        }
        else{
            for(int i =0; i<pick.size() ; i++){
                if(!pick[i]){
                    perm.push_back(nums[i]);
                    pick[i]=true;
                    backtrack(res,perm,nums,pick);
                    pick[i]=false;
                    perm.pop_back();
                }
            }
        }
    }
};
