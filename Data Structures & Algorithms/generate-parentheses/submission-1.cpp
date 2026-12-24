class Solution {
private:
    vector<string> res;
public:
    vector<string> generateParenthesis(int n) {
        string sub;
        backtrack(0,n,0,sub);
        return res;

    }

    void backtrack(int i, int n, int open, string sub){// how many left parentheses used , open how many open , n total parentheses can be used 
        if( i>=n){
            if( open ==0 ){
                res.push_back(sub);
            }
            else{
                for(int j=open; open>0; open--){
                    sub+=')';
                }
                res.push_back(sub);
            }
            return;
        }
        
        if(open){
            sub+=')';
            backtrack(i , n,  open-1, sub);
            sub.pop_back();

            sub+='(';
            backtrack(i+1 , n , open+1, sub);
        }
        else{
            sub+='(';
            backtrack(i+1 , n,  open+1, sub);
        }
        return ;
    }
};
