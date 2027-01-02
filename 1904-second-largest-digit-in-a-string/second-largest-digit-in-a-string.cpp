class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int,vector<int>,greater<int>>pq;
        unordered_set<int>st;
        for(char &ch:s){
            if(isdigit(ch) && !st.count(ch)){
                int val=ch-'0';
                pq.push(val);
                st.insert(ch);
                while(!pq.empty() && pq.size()>2){
                    pq.pop();
                }
            }
        }
        if(pq.size()<2){
            return -1;
        }
        return pq.top();
    }
};