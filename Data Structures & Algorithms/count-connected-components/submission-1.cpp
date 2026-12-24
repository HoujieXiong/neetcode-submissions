class Solution {
private:
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_set<int> visited;

        unordered_map<int,vector<int>> map;
        int res=0;
        for(auto it:edges){
            map[it[0]].push_back(it[1]);
            map[it[1]].push_back(it[0]);
        }

        for(int i=0;i<n;i++){
            unordered_set<int> cycle;
            if(!visited.count(i) && dfs(map,i,visited,cycle)){
                res++;
            }
            for(auto it:cycle){
                visited.insert(it);
            }
        }

        return res;
    }
    //visited is for determine if connect to other map, cycle is for note the current connected components
    bool dfs(unordered_map<int,vector<int>>& map, int n, unordered_set<int>& visited, unordered_set<int>& cycle){
        if(visited.count(n)){
            return false;
        }
        if(cycle.count(n)){
            return true; //no cycle
        }
        cycle.insert(n);

        for(auto it : map[n]){
            if(!dfs(map,it,visited,cycle)){
                return false;
            }
        }
        return true;
    }
};
