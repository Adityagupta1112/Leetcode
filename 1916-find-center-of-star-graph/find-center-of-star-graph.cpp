class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,vector<int>>mp;
        for(auto & edge:edges){
            int u=edge[0];
            int v=edge[1];
            mp[u].push_back(v);
            mp[v].push_back(u);
            if(mp[u].size()>1){
                return u;
            }
            if(mp[v].size()>1){
                return v;
            }
            
        }
        return -1;
    }
};