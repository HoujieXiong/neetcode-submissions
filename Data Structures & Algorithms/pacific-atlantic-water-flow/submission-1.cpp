class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>> res;
        for (int i = 0; i<m; i++){
            for(int j =0 ; j<n ; j++){
                if(dfs(heights,i,j)){
                    vector<int> temp;
                    temp.push_back(i);
                    temp.push_back(j);
                    res.push_back(temp);
                }
            }
        }
        return res;
    }

    bool dfs(vector<vector<int>>& heights,int i , int j){
        int direction[4][2]= {{1,0},{-1,0},{0,-1},{0,1}};
        stack<pair<int,int>> stack;
        stack.push({i,j});

        bool pacific=false;
        bool atlantic=false;

        int m = heights.size();
        int n = heights[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        visited[i][j] = true;

        while(!stack.empty()){
            int row=stack.top().first;
            int col=stack.top().second;
            stack.pop();
            for(int x=0; x<4;x++){
                int next_i= row + direction[x][0];
                int next_j= col + direction[x][1];

                if(next_i<0 || next_j<0){
                    pacific=true;
                    if(atlantic){
                        return true;
                    }
                }
                else if(next_i>=m || next_j>=n){
                    atlantic=true;
                    if(pacific){
                        return true;
                    }
                }

                else if (!visited[next_i][next_j] &&
                    heights[row][col] >= heights[next_i][next_j]) {

                    visited[next_i][next_j] = true;
                    stack.push({next_i, next_j});
                }
            }
        }

        return pacific && atlantic;

    


    }

};
