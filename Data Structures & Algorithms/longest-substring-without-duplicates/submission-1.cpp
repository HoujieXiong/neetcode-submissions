class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> uset;
        int left=0;
        int length=0;
        for (int i=0; i<s.length();i++){
            if (uset.count(s[i])==0){
                uset.insert(s[i]);
            } 
            else{
                while (s[i]!=s[left]){
                    uset.erase(s[left]);
                    left++;
                }
                left++;
            }
            length=length>uset.size()?length:uset.size();
        }

        return length;
    }
};
