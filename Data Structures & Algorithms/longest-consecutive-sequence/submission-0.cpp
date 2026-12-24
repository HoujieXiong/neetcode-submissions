class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       int result=0;
       unordered_set<int> numsSet;
        for (auto it : nums){
            numsSet.insert(it);
        }

        for (auto it: nums){
            if(!numsSet.count(it-1)){
                int count=0;
                while(numsSet.count(it++)){
                    count++;
                }
                result= result>count? result:count;
            }
        }
        return result;

    }
};
