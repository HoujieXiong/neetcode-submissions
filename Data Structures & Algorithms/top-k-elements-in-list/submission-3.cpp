class Solution {
public: //可以用priority_queue 解决但我也忘了，或者用sort
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> hash_map;
        vector<pair<int,int>> freq_order;
        vector<int> res;
        for(auto& it : nums){
            hash_map[it]++;
        }

        for(auto& it : hash_map){
            pair<int,int> temp= {it.second,it.first};
            freq_order.push_back(temp);
        }

        sort(freq_order.rbegin(),freq_order.rend());

        for(int i =0; i < k; i++){
            res.push_back(freq_order[i].second);
        }

        return res;
    }
};
