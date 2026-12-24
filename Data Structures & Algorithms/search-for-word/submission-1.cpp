class Solution {
private: 
    bool res=false;
public:
    bool exist(vector<vector<char>>& board, string word) {
        string subword;
        vector<vector<bool>> pick(board.size(),vector<bool>(board[0].size(),false));
        for(int i =0 ; i<board.size(); i++){
            for (int j=0 ; j<board[0].size();j++){
                backtrack(board,word,subword,pick,{i,j});
                subword="";
            }
        }
        return res;
    }

    void backtrack(vector<vector<char>>& board, string word, string subword, vector<vector<bool>>& pick , pair<int,int> pair){
        if( subword.length()>=word.length()){
            if(subword==word){
                res=true;
            }
            return;
        }
        auto [first,second]=pair;

        if(first<0 || first>=board.size() || second<0 || second>=board[0].size() || pick[first][second]==true){
            return;
        }

        subword.push_back(board[first][second]);
        pick[first][second]=true;
        backtrack(board,word,subword,pick,{first-1,second});
        backtrack(board,word,subword,pick,{first+1,second});
        backtrack(board,word,subword,pick,{first,second-1});
        backtrack(board,word,subword,pick,{first,second+1});
        subword.pop_back();
        pick[first][second]=false;


        
    }
};
