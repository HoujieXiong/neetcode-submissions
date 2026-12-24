#include<set>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> temp;

        for(auto it = nums.begin(); it != nums.end();it++){
            if(temp.count(*it)==1){
                return true;
            }
            temp.insert(*it);
        } 
        return false;
    }
};