#include<unordered_map>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string,vector<string>> dict; 
        for ( auto it = strs.begin(); it != strs.end(); it ++){
            string temp = *it;
            sort(temp.begin(),temp.end());
            dict[temp].push_back(*it);
            
        }

        for (auto it : dict){
            result.push_back(it.second);
        }
        return result;
    }
};
