class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    int find(int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=find(parent[x]);
    }
    void merge(int u,int v){
        int par_u=find(u);
        int par_v=find(v);
        if(par_u==par_v){
            return;
        }
        if(rank[par_u]>rank[par_v]){
            parent[par_v]=par_u;
        }
        else if(rank[par_u]<rank[par_v]){
            parent[par_u]=par_v;
        }
        else{
            rank[par_u]++;
            parent[par_v]=par_u;
        }
    }
    int removeStones(vector<vector<int>>& stones) {
        int n=stones.size();
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(stones[i][0]==stones[j][0] || stones[i][1]==stones[j][1]){
                    merge(i,j);
                }
            }
        }
        unordered_set<int>st;
        for(int i=0;i<n;i++){
            if(st.count(find(i))){
                continue;
            }
            st.insert(find(i));
        }
        return n-st.size();
    }
};