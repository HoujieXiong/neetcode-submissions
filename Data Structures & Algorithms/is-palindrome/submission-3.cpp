class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.length()-1;
        while (i<j){
            while(!((s[i]>='0' && s[i]<='9') || (s[i]>='A' && s[i]<='Z') || (s[i]>='a' && s[i]<='z'))){
                i++;
            }
            while(!((s[j]>='0' && s[j]<='9') || (s[j]>='A' && s[j]<='Z') || (s[j]>='a' && s[j]<='z'))){
                j--;
            }

            if(i>=j){
                break;
            }
            if(toupper(s[i])!=toupper(s[j])){
                return false;
            }

            i++;
            j--;
        }
        return true;
    }
};
