class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> hash;

        for(auto& it : nums){
            hash.insert(it);
        }
        int res=0;
        for(auto& it : hash){
            if(hash.find(it-1)==hash.end()){
                int cnt=0;
                int num=it;
                while(hash.find(num)!=hash.end()){
                    num++;
                    cnt++;
                }
                res=cnt>res? cnt:res;
            }
        }

        return res;
    }
};
