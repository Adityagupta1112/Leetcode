class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        unordered_set<int>s;
        for(int val:nums){
            mp[val]++;
            s.insert(val);
        }
        priority_queue<int>pq;
        for(auto val:s){
            int freq=mp[val];
            pq.push(freq);
        }
        unordered_set<int>st;
        int count=0;
        while(count<k){
            st.insert(pq.top());
            pq.pop();
            count++;
        }
        vector<int>ans;
        for(auto num:s){
            if(st.count(mp[num])){
                ans.push_back(num);
            }
        }
        return ans;
    }
};