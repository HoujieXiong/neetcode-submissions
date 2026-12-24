class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int res=0;
        unordered_set<int> u_set;
        for (auto it : nums){
            u_set.insert(it);
        }

        for(auto it:nums){
            if(!u_set.count(it-1)){
                int temp=0;
                while(u_set.count(it)){
                    temp++;
                    it++;
                }
                res=max(res,temp);
            }
        }

        return res;
    }
};
