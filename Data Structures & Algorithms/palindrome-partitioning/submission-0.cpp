class Solution {
private:
    vector<vector<string>> res;
public:
    vector<vector<string>> partition(string s) {
        vector<string> part;
        backtrack(s,part,0);
       
        return res;
    }

    void backtrack(string s, vector<string> part, int i){
        if(i>=s.length()){
            res.push_back(part);
            return;
        }
        for (int j=i; j<s.length();j++){
            if(isPali(s,i,j)){
                part.push_back(s.substr(i,j-i+1));
                backtrack(s,part,j+1);
                part.pop_back();
            }
        }
        


    }
    bool isPali(string s, int i,int j){
        while(j>i){
            if(s[j]!=s[i]){
                return false;
            }
            i++;
            j--;

        }

        return true;
    }
};
