//学会dfs写法 + Dijkstra's


class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int,int>>> neighbor; 
        for(auto it : times){
            neighbor[it[0]].push_back({it[1],it[2]});
        }
        vector<int> dist(n + 1, INT_MAX);

        dfs(k,0,neighbor,dist);

        int res = *max_element(dist.begin()+1, dist.end());

        return res== INT_MAX ? -1:res;
    }

    void dfs(int node, int time,
             unordered_map<int, vector<pair<int, int>>>& adj,
             vector<int>& dist) {
        if (time>=dist[node]) return;

        dist[node]=time;
        for(auto& [nei,w] : adj[node]){
            dfs(nei,time+w, adj,dist);
        }
    }

    
};
