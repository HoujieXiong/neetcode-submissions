class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> hm_s,hm_t;
        if(s.size()!=t.size()) return false;
        for(int i = 0; i < s.size(); i++){
            hm_s[s[i]]++;
            hm_t[t[i]]++;
        } 

        return hm_s==hm_t;
    }
};
