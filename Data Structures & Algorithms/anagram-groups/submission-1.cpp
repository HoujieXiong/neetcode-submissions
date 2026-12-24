class Solution {
public:  //应该可以用sort 解决，但不在我能默写的范畴内这次先跳过
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string,vector<string>> hash_map;
        
        for(auto& it : strs){
            string temp = it;
            sort(temp.begin(),temp.end());
            hash_map[temp].push_back(it); 
        }

        for(auto& it : hash_map){
            res.push_back(it.second);
        }

        return res;


    }
};
