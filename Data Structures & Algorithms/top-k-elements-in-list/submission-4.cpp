class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    priority_queue<pair<int,int>,vector<pair<int,int>>,less<pair<int,int>>> minHeap;

        vector<int> res;
        unordered_map<int,int> hash;
        for(auto& it : nums ){
            hash[it]++;
        }

        for(auto& it:hash){
            minHeap.push({it.second,it.first});
        }

        for(int i = 0; i < k ; i++){
            int bot=minHeap.top().second;
            minHeap.pop();
            res.push_back(bot);
        }

        return res;
    }
};
