class Solution {
private:
    int temp=0;
    int res=0;
    int direction[4][2]={{-1,0},{0,1},{1,0},{0,-1}};
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        for(int i =0; i < grid.size();i++){
            for (int j =0; j<grid[0].size();j++){
                if(grid[i][j]==1){
                    dfs(grid,i,j);
                    res=max(temp,res);
                    temp=0;
                }
            }
        }
        return res;
    }

    void dfs(vector<vector<int>>& grid, int i, int j){
        if( i<0 || i>=grid.size() || j<0 || j>=grid[0].size() || grid[i][j]==0){
            return;
        }
        grid[i][j]=0;
        temp++;
        for(int x=0;x<4;x++){
            dfs(grid,i+direction[x][0],j+direction[x][1]);
        }
    }
};
