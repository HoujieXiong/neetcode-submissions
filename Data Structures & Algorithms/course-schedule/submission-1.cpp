class Solution {
private: 
    unordered_map<int,vector<int>> mp;
    unordered_set<int> visiting;
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) { 
        for(int i =0; i <numCourses; i++){
            mp[i]={};
        }

        for(const auto& it:prerequisites){
            mp[it[0]].push_back(it[1]);
        }

        for(int c=0; c<numCourses;c++){
            if(!dfs(c)){
                return false;
            }
        }
        return true;


        
    }

    bool dfs(int crs){
        if(visiting.count(crs)){
            return false;
        }
    
        if(mp[crs].empty()){
            return true;
        }

        visiting.insert(crs);
        for(int pre:mp[crs]){
            if(!dfs(pre)){
                return false;
            }
        }
        visiting.erase(crs);
        mp[crs].clear();
        return true;
    }

};
