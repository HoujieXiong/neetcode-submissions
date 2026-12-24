class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> dict;
        int l=0,res=0;
        for(int i = 0 ; i < s.size(); i++){
            if(dict.find(s[i])!=dict.end()){
                l = max(dict[s[i]] + 1, l);
            }
            dict[s[i]]=i;
            res=max(res,i-l+1);
        }
        return res;
    }
};
