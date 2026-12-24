class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> ur_set;
        for(int i:nums){
            if(ur_set.count(i)){
                return true;
            }
            ur_set.insert(i);
        }

        return false;
    }
};