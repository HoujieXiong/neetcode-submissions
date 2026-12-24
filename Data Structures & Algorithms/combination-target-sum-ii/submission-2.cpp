class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> cur;
        sort(candidates.begin(),candidates.end());
        backtrack(res,candidates, cur,target,0);

        return res;
    }
    void backtrack(vector<vector<int>>& res, vector<int>& candidates, vector<int>& cur, int target, int index){
        if(target==0){
            res.push_back(cur);
            return;
        }
        else if(target<0 || index>=candidates.size()){
            return;
        }
        cur.push_back(candidates[index]);  
        backtrack(res,candidates,cur,target-candidates[index],index+1);
        cur.pop_back();
        while (index + 1 < candidates.size() && candidates[index] == candidates[index + 1]) {
            index++;
        }


        backtrack(res,candidates,cur,target,index+1);

    }
};
