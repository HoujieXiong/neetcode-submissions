class Solution {
vector<vector<string>> res;
public:
    vector<vector<string>> solveNQueens(int n) {
        string temp="";
        vector<string> board;
        for (int i =0; i<n; i++){
            temp+=".";
        }
        for (int i =0; i<n; i++){
            board.push_back(temp);
        }
        
        backtrack(0,board);
        return res;

    }

    void backtrack(int i, vector<string>& board){
        
        int n = board.size();

        if(i>=n){
            res.push_back(board);
            return;
        }

        for(int j=0; j<n; j++){
            board[i][j]='Q';
            if(isValid(i,j,board)){
                backtrack(i+1,board);
            }
            board[i][j]='.';
        }
    }

    bool isValid(int i, int j, vector<string>& board){
        int lefttop=j;
        int righttop=j;
        int n=board.size();
        for(int x=i-1;x>=0; x--){
            if(board[x][j]=='Q'){
                return false;
            }
            lefttop--;
            righttop++;
            if(lefttop>=0){
                if(board[x][lefttop]=='Q') return false;
            }
            if(righttop<n){
                if(board[x][righttop]=='Q') return false;
            }
        }
        return true;
    }
};
