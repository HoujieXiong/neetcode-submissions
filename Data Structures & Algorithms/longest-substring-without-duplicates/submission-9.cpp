class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> hash;

        int start=0;

        int res=0;

        for (int i = 0; i < s.size() ; i++){
            if(hash.find(s[i])==hash.end() || hash[s[i]]<start){
                res=res>(i-start+1)? res:(i-start+1);
            }
            else{
                start=hash[s[i]]+1;
            }

            hash[s[i]]=i;

        }

        return res;
    }
};