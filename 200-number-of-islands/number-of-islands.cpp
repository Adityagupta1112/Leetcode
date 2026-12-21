class Solution {
public:
    int row;
    int col;
    
    vector<vector<int>>direction={{1,0},{-1,0},{0,1},{0,-1}};
    void helper(int x,int y,vector<vector<char>>&grid,vector<vector<bool>>&visited){
        visited[x][y]=true;
        for(auto & dir:direction){
            int new_x=x+dir[0];
            int new_y=y+dir[1];
            if(new_x>=0 && new_x<row && new_y>=0 && new_y<col && !visited[new_x][new_y] && grid[new_x][new_y]=='1'){
                helper(new_x,new_y,grid,visited);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        row=grid.size();
        col=grid[0].size();
        vector<vector<bool>>visited(row+1,vector<bool>(col+1,false));
        int isLand=0;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(grid[i][j]=='1' && !visited[i][j]){
                    helper(i,j,grid,visited);
                    isLand++;
                }
            }
        }
        return isLand;
    }
};