class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int s1_length=s1.length();
        int s2_length=s2.length();

        if(s1_length>s2_length){
            return false;
        }
        vector<int> s1Count(26, 0);
        vector<int> s2Count(26, 0);

        for(int i = 0 ; i<s1_length ; i++ ){
            s1Count[s1[i]-'a']++;
            s2Count[s2[i] - 'a']++;
        }
        
        int matches = 0;
        for (int i = 0; i < 26; i++) {
            if (s1Count[i] == s2Count[i]) {
                matches++;
            }
        }

        for(int i=0 ; i<(s2_length-s1_length) ; i++){
            int r=i+s1_length;
            if(matches==26){
                return true;
            }
           
            int index = s2[r] - 'a';
            s2Count[index]++;
            if (s1Count[index] == s2Count[index]) {
                matches++;
            } else if (s2Count[index]-1 == s1Count[index]) {
                matches--;
            }
            
            index = s2[i] - 'a';
            s2Count[index]--;
            if (s1Count[index] == s2Count[index]) {
                matches++;
            } else if (s2Count[index]+1 == s1Count[index]) {
                matches--;
            }
            r++;

        }
        return matches == 26;

    }
};
