class Solution {
public:
    vector<int> cache;
    int minCostClimbingStairs(vector<int>& cost) {
        cache.resize(cost.size(),-1);
        return min(dfs(cost,0),dfs(cost,1));
    }

    int dfs(vector<int>& cost, int n){
        int total = cost.size();
        if(n>=total) return 0;

        if(cache[n]!=-1){
            return cache[n];
        }

        cache[n]=cost[n]+min(dfs(cost,n+1),dfs(cost,n+2));

        return cache[n];





    }
};
