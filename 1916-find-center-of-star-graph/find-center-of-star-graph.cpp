class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,vector<int>>mp;
        for(auto & edge:edges){
            int u=edge[0];
            int v=edge[1];
            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        int n=edges.size()+1;
        for(int i=1;i<=n;i++){
            if(mp[i].size()>1){
                return i;
            }
        }
        return -1;
    }
};