class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> hash_set;
        for (auto& it : nums ){
            if(hash_set.find(it) != hash_set.end()){
                return true;
            }
            hash_set.insert(it);
        }
        return false;
    }
};