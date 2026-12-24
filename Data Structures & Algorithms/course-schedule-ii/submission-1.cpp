class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>> prereq;
        for(const auto& pair: prerequisites){
            prereq[pair[0]].push_back(pair[1]);
        }

        vector<int> output;
        unordered_set<int> visit;
        unordered_set<int> cycle;

        for(int course=0; course<numCourses;course++){
            if(!dfs(course,prereq,visit,cycle,output)){
                return {};
            }
        } 
        return output;
    }


private: 
    bool dfs(int course, const unordered_map<int, vector<int>>& prereq, unordered_set<int>& visit, unordered_set<int>& cycle, vector<int>& output){
        if(cycle.count(course)){  // loop detected
            return false;
        }
        if(visit.count(course)){ //visited and safe. used to prevent duplicate
            return true;
        }

        cycle.insert(course);
        if(prereq.count(course)){ // first time see it, do a dfs to it. 
            for(int next_course:prereq.at(course)){
                if(!dfs(next_course,prereq,visit,cycle, output)){
                    return false;
                }
            }
        } // one path is completely done
        cycle.erase(course);  // after a subpath is done, remove node from cycle. cycle is for currnt path explored node.
        visit.insert(course); //for overall visited nodes
        output.push_back(course); //output.

        return true;

        


    }
    
};
