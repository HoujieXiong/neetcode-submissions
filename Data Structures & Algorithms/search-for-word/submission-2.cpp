class Solution {
vector<pair<int,int>> directions={{0,1},{1,0},{-1,0},{0,-1}};
public:
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<bool>> pick(board.size(),std::vector<bool>(board[0].size(),false));
        for(int i =0; i<board.size(); i++){
            for (int j = 0; j<board[0].size(); j++){
                if(dfs(board,word,pick,0,i,j)){
                    return true;
                }
            }
        }
        return false;
    }

    bool dfs(vector<vector<char>>& board, string& word,vector<vector<bool>>& pick, int index, int i, int j){
        if(board[i][j]==word[index] && !pick[i][j]){
            if(index==word.size()-1){
                return true;
            }
            pick[i][j]=true;
            for(auto it : directions){
                int next_i=i+it.first;
                int next_j=j+it.second;
                if(next_i >=0 && next_i<board.size() && next_j>=0 && next_j<board[0].size() && !pick[next_i][next_j]){
                    if(dfs(board,word,pick,index+1,next_i,next_j)){
                        return true;
                    }
                }
            }
            pick[i][j]=false;
        }
        
        return false;
    }
};
