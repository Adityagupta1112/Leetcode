class Solution {
public:
    vector<char>vec={'A','C','G','T'};
    unordered_set<string>st;
    unordered_set<string>bk;
    void helper(string &startGene,string endGene,queue<string>&q){
        for(int i=0;i<8;i++){
            char ch=startGene[i];
            for(int j=0;j<4;j++){
                startGene[i]=vec[j];
                if(bk.count(startGene) && !st.count(startGene)){
                    st.insert(startGene);
                    q.push(startGene);
                }
            }
            startGene[i]=ch;
        }
    }
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        for(auto & str:bank){
            bk.insert(str);
        }
        queue<string>q;
        q.push(startGene);
        int count=0;
        while(!q.empty()){
            int sz=q.size();
            for(int i=0;i<sz;i++){
                string str=q.front();
                q.pop();
                if(str==endGene){
                    return count;
                }
                helper(str,endGene,q);
            }
            count++;
        }
        return -1;
    }
};