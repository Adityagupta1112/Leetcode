class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    int find_par(int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=find_par(parent[x]);
    }
    void merge(int x,int y){
        int par_x=find_par(x);
        int par_y=find_par(y);
        int rank_x=rank[par_x];
        int rank_y=rank[par_y];
        if(par_x==par_y){
            return;
        }
        if(rank_x>rank_y){
            parent[par_y]=par_x;
        }
        else if(rank_x<rank_y){
            parent[par_x]=par_y;
        }
        else{
            parent[par_x]=par_y;
            rank[par_y]++;
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        parent.resize(n);
        rank.resize(n,1);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        if(connections.size()<n-1){
            return -1;
        }
        for(auto connection:connections){
            int x=connection[0];
            int y=connection[1];
            merge(x,y);
        }
        unordered_set<int>parents;
        int comp=0;
        for(int i=0;i<n;i++){
            if(!parents.count(find_par(i))){
                parents.insert(find_par(i));
                comp++;
            }
        }
        return comp-1;
    }
};