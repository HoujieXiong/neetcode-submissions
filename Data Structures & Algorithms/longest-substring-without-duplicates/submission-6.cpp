class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> dict;

        int start=0;
        int res=0;
        for(int i =0 ; i<s.size();i++){
            if(dict.count(s[i])){
                start=max(start,dict[s[i]]+1);
            }
            dict[s[i]]=i;
            res=max(res,i-start+1);
        }

        return res;
        
    }
};
