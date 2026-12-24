class Solution {
public:
    vector<vector<int>> direction={{1,0},{0,1},{-1,0},{0,-1}};
    int numIslands(vector<vector<char>>& grid) {
        int res=0;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j<grid[0].size(); j++){
                if(grid[i][j]=='1'){
                    res++;
                    dfs(grid,i,j);
                }
            }
        }
        return res;
    }

    void dfs(vector<vector<char>>& grid, int i ,int j){
        if( i>=grid.size() || i<0 || j<0 || j>=grid[0].size() || grid[i][j]=='0'){
            return;
        }
        else{
            grid[i][j]='0';
            for(auto it:direction){
                dfs(grid,i+it[0],j+it[1]);
            }
        }
    }
};
