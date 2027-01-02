class Solution {
public:
    vector<vector<int>>direction={{1,0},{-1,0},{0,1},{0,-1}};
    int row,col;
    bool solve(int idx,int u,int v,int n,vector<vector<char>>&board,string word,vector<vector<bool>>&visited){
        visited[u][v]=true;
        if(idx==n-1){
            return true;
        }
        for(auto &dir:direction){
            int new_u=dir[0]+u;
            int new_v=dir[1]+v;
            if(new_u>=0 && new_v>=0 && new_u<row && new_v<col && !visited[new_u][new_v] && word[idx+1]==board[new_u][new_v]){
                if(solve(idx+1,new_u,new_v,n,board,word,visited)){
                    return true;
                }
            }
        }
        visited[u][v]=false;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        queue<pair<int,int>>q;
        row=board.size();
        col=board[0].size();
        int n=word.size();
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(board[i][j]==word[0]){
                    q.push({i,j});
                }
            }
        }
        vector<vector<bool>>visited(row,vector<bool>(col,false));
        while(!q.empty()){
            int u=q.front().first;
            int v=q.front().second;
            q.pop();
            if(!visited[u][v]){
                if(solve(0,u,v,n,board,word,visited)){
                    return true;
                }
            }
        }
        return false;
    }
};