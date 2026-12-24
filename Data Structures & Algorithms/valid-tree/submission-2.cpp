class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        unordered_map<int,vector<int>> edge_map;
        vector<vector<int>> adj(n);
        for (const auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        unordered_set<int> visited;
        if(!dfs(0,-1,visited,adj)){
            return false;
        }

        return visited.size() == n;

;
    }

    bool dfs(int node, int parent, unordered_set<int>& visit,vector<vector<int>>& adj){
        if(visit.count(node)){
            return false;
        }
        visit.insert(node);

        for(int nei:adj[node]){
            if(nei==parent){
                continue;
            }
            if(!dfs(nei,node,visit,adj)){
                return false;
            }
        }
        return true;
    }

};
