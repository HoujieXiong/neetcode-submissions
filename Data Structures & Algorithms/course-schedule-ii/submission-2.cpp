class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_set<int> visited;
        unordered_set<int> cycle;

        unordered_map<int,vector<int>> preMap;
        vector<int> output;


        for(auto preReq:prerequisites){
            preMap[preReq[0]].push_back(preReq[1]);
        }

        for(int course=0; course<numCourses; course++){
            if(!dfs(output,visited,preMap,cycle,course)){
                return {};
            }
        }
        return output;
    }

    bool dfs(vector<int>& output,unordered_set<int>& visited, unordered_map<int,vector<int>>& preMap,unordered_set<int>& cycle,
 int course ){
        if(cycle.count(course)){
            return false;
        }
        if(visited.count(course)){
            return true;
        }
        cycle.insert(course);
        for(auto it:preMap[course]){
            if(!dfs(output,visited,preMap,cycle,it)){
                return false;
            }
        }

        cycle.erase(course);
        visited.insert(course);
        output.push_back(course);

        return true;
    }
};
