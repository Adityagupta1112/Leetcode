class Solution {
public:
    bool solve(int src,int n,vector<bool>&visited,vector<bool>&recc,vector<vector<int>>&prerequisites){
        visited[src]=true;
        recc[src]=true;
        for(int i=0;i<prerequisites.size();i++){
            int u=prerequisites[i][1];
            int v=prerequisites[i][0];
            if(u==src){
                if(!visited[v]){
                    if(solve(v,n,visited,recc,prerequisites)){
                        return true;
                    }
                }
                else{
                    if(recc[v]){
                        return true;
                    }
                }
            }
        }
        recc[src]=false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<bool>visited(numCourses,false);
        vector<bool>recc(numCourses,false);
        for(int i=0;i<numCourses;i++){
            if(!visited[i]){
                if(solve(i,numCourses,visited,recc,prerequisites)){
                    return false;
                }
            }
        }
        return true;
    }
};