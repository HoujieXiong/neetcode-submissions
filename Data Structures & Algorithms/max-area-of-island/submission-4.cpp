class Solution {
public:
    vector<vector<int>> direction={{1,0},{0,1},{-1,0},{0,-1}};
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int res=0;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j<grid[0].size(); j++){
                if(grid[i][j]){
                    int area=0;
                    dfs(grid,i,j,area);

                    res=max(res,area);
                }
            }
        }
        return res;
    }

    void dfs(vector<vector<int>>& grid, int i ,int j,int& area){
        if( i>=grid.size() || i<0 || j<0 || j>=grid[0].size() || grid[i][j]==0){
            return;
        }
        
        grid[i][j]=0;
        area++;
        for(auto& it:direction){
            dfs(grid,i+it[0],j+it[1],area);
        }
    }
};
