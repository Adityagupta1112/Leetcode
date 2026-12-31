class Solution {
public:
    bool solve(int src,unordered_map<int,vector<int>>&mp,vector<bool>&visited,vector<bool>&recc,vector<int>&ans){
        visited[src]=true;
        recc[src]=true;
        for(int v:mp[src]){
            if(!visited[v]){
                if(solve(v,mp,visited,recc,ans)){
                    return true;
                }
            }
            else{
                if(recc[v]){
                    return true;
                }
            }
        }
        recc[src]=false;
        ans.push_back(src);
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=prerequisites.size();
        vector<int>ans;
        vector<bool>visited(numCourses,false);
        vector<bool>recc(numCourses,false);
        unordered_map<int,vector<int>>mp;
        for(auto &pre:prerequisites){
            int v=pre[0];
            int u=pre[1];
            mp[v].push_back(u);
        }
        for(int i=0;i<numCourses;i++){
            if(!visited[i]){
                if(solve(i,mp,visited,recc,ans)){
                    return {};
                }
            }
            bool flag=true;
            for(int i=0;i<numCourses;i++){
                if(!visited[i]){
                    flag=false;
                }
            }
            if(flag){
                return ans;
            }
        }
        return {};
    }
};