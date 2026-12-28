class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> hash;
        int res=0;
        int start=0;
        int maxf=0;
        for(int i = 0 ; i < s.size();i++){
            hash[s[i]]++;
            maxf=maxf>hash[s[i]] ? maxf:hash[s[i]];
            if( (i-start+1) - maxf <=k ){
                res=res>(i-start+1)? res:(i-start+1);
            }
            else{
                hash[s[start]]--;
                start++;
            }
        }
        return res;

    }
};
