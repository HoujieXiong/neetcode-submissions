class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.size();
        unordered_map<char,int> mp_s1,mp_s2;

        for (int i =0; i<n;i++ ){
            mp_s1[s1[i]]++;
            mp_s2[s2[i]]++;
        }
        
        for(int j =n; j < s2.length(); j++){
            if(mp_s1==mp_s2){
                return true;
            }
            else{
                mp_s2[s2[j]]++;
                mp_s2[s2[j-n]]--;
                if (mp_s2[s2[j-n]] == 0) {
                    mp_s2.erase(s2[j-n]);
                }
            }
        }

        return mp_s1 == mp_s2;

    }
};
