class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<vector<int>> qualified_triplets;
        for(auto it : triplets){
            for(int i = 0 ; i<target.size() ; i++ ){
                if(target[i]<it[i]){
                    break;
                }
                if(i==target.size()-1){
                    qualified_triplets.push_back(it);
                }
            }
        }
        vector<bool> found(target.size(),false);
        for(auto it : qualified_triplets){
            for(int i = 0 ; i<target.size() ; i++ ){
                if(target[i]==it[i]){
                    found[i]=true;
                }
            }
        }

        for(auto it : found){
            if(it == false){
                return false;
            }
        }

        return true;
    }
};
