class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        unordered_map<int,vector<int>> neighbor_map; // 
        unordered_set<int> visited;

        for(auto it:edges){
            neighbor_map[it[0]].push_back(it[1]);
            neighbor_map[it[1]].push_back(it[0]);
        }

        return dfs(0,-1,neighbor_map,visited) && visited.size()==n;
    }

    bool dfs(int node, int parent, unordered_map<int,vector<int>>& neighbor_map, unordered_set<int>& visited ){
        if(visited.count(node)){
            return false;
        }
        visited.insert(node);
        for(auto it: neighbor_map[node]){
            if(it==parent){
                continue;
            }
            if(!dfs(it,node,neighbor_map,visited)){
                return false;
            }
        }

        return true;

    }
};
