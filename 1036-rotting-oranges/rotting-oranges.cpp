class Solution {
public:
    vector<vector<int>>directions={{1,0},{-1,0},{0,1},{0,-1}};
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        queue<pair<int,int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        int ans=0;
        while(!q.empty()){
            int sz=q.size();
            for(int i=0;i<sz;i++){
                pair<int,int>curr=q.front();
                q.pop();
                for(auto &dir:directions){
                    int new_x=curr.first+dir[0];
                    int new_y=curr.second+dir[1];
                    if( new_x>=0 && new_y>=0 && new_x<m && new_y<n && grid[new_x][new_y]==1 ){
                        q.push(make_pair(new_x,new_y));
                        grid[new_x][new_y]=2;
                    } 
                }
            }
            ans++;
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        return ans==0 ? 0:ans-1;
    }
};