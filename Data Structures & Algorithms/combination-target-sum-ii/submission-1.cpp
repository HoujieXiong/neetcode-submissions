class Solution {
private: 
    void dfs(vector<int>& candidates, int i, vector<int>& subset,    vector<vector<int>>& res, int target){
        if(target==0){
            res.push_back(subset);
            return;
        }
        if (target < 0) {
            return;
        }
        if(i>=candidates.size()){
            return;
        }
        subset.push_back(candidates[i]);
        dfs(candidates,i+1,subset,res,target-candidates[i]);
        subset.pop_back();
        
        int next = i + 1;

        while (next < candidates.size() &&
               candidates[next] == candidates[i]) {
            next++;
        }

        dfs(candidates, next, subset, res, target);



}
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        vector<vector<int>> res;
        vector<int> subset;
        dfs(candidates, 0, subset, res, target);

        return res;


    }
};
