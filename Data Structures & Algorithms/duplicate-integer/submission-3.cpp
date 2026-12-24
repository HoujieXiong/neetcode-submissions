class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> hash_map;

        for(auto& it : nums){
            if(hash_map.count(it)){
                return true;
            }
            hash_map.insert(it);
        }

        return false;
    }
};