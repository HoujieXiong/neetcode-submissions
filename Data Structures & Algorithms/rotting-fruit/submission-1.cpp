class Solution {
private:
    int directions[4][2] ={{1,0},{0,1},{-1,0},{0,-1}};
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        
        queue<pair<int,int>> queue;
        for(int i = 0 ; i<m ; i++){
            for(int j=0; j<n;j++){
                if(grid[i][j]==2)
                    queue.push({i,j});
            }
        }
        int res=0;
        while(!queue.empty()){
            int row=queue.front().first;
            int col=queue.front().second;
            queue.pop();
            int minute=grid[row][col]+1;
            for(int x=0;x<4;x++){
                int next_i= row+directions[x][0];
                int next_j= col+directions[x][1];

                if(next_i<0 || next_j<0 || next_i>=m || next_j>=n || grid[next_i][next_j]!=1){
                    continue;
                } 
                grid[next_i][next_j]=minute;
                res=max(res,minute-2);           
                queue.push({next_i,next_j});
            }
        }
        for(int i = 0 ; i<m ; i++){
            for(int j=0; j<n;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        
        return res;


    }
};
