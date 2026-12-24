#include<unordered_map>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> dict;
        set<pair<int,int>> order;
        for (auto it:nums){
            dict[it]++;
        }
        vector<pair<int,int>> ordered_dict;
        vector<int> result;
        for (auto it:dict){
            pair<int,int> temp = {it.second,it.first};
            ordered_dict.push_back(temp);
        }
        sort(ordered_dict.begin(),ordered_dict.end(),[](const auto& a,const auto& b){
            return a>b;
        });

        for (int i = 0; i<k; i++){
            result.push_back(ordered_dict[i].second);
        }


        return result;
        
    }
};
