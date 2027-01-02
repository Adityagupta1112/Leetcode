class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char,int>mp;
        unordered_set<char>st;
        priority_queue<int>pq;
        for(char ch:tasks){
            mp[ch]++;
            st.insert(ch);
        }
        for(auto &it:st){
            pq.push(mp[it]);
        }
        int ans=0;
        while(!pq.empty()){
            int freq=pq.top();
            pq.pop();
            ans++;
            vector<int>temp;
            freq--;
            temp.push_back(freq);
            for(int i=0;i<n;i++){
                if(pq.empty()){
                    if(freq==0){
                        break;
                    }
                    ans+=n-i;
                    break;
                }
                int sec_freq=pq.top();
                pq.pop();
                ans++;
                sec_freq--;
                temp.push_back(sec_freq);
            }
            for(int val:temp){
                if(val>0){
                    pq.push(val);
                }
            }
        }
        return ans;
    }
};