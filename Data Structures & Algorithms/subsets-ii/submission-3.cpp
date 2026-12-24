class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> res;
        vector<int> cur;
        backtrack(res,nums,cur,0);

        return res;
    }
    void backtrack(vector<vector<int>>& res, vector<int>& nums, vector<int>& cur, int index){
        if(index==nums.size()){
            res.push_back(cur);
            return;
        }

        cur.push_back(nums[index]);
        backtrack(res,nums,cur,index+1);
        cur.pop_back();
        while(index+1<nums.size() && nums[index]==nums[index+1]){
            index++;
        }
        backtrack(res,nums,cur,index+1);
    }
};
