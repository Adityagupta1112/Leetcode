class Solution {
public:
    void DFS(string src,unordered_map<string,vector<string>>&mp,unordered_set<string>&visited,vector<string>&subList){
        visited.insert(src);
        subList.push_back(src);
        for(auto &neigh:mp[src]){
            if(visited.find(neigh)==visited.end()){
                DFS(neigh,mp,visited,subList);
            }
        }
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string,vector<string>>mp;
        for(auto account:accounts){
            int n=account.size();
            for(int i=2;i<n;i++){
                mp[account[i-1]].push_back(account[i]);
                mp[account[i]].push_back(account[i-1]);
            }
        }
        unordered_set<string>visited;
        vector<vector<string>>result;

        for(auto account:accounts){
            if(visited.count(account[1])){
                continue;
            }
            vector<string>subList;
            subList.push_back(account[0]);
            DFS(account[1] ,mp,visited,subList);
            sort(subList.begin()+1,subList.end());
            result.push_back(subList);
        }
        return result;
    }
};