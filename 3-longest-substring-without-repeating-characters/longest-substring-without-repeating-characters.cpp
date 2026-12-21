class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>st;
        int maxLength=0;
        queue<char>q;
        for(char &ch:s){
            if(st.count(ch)){
                while(q.front()!=ch){
                    st.erase(q.front());
                    q.pop();
                }
                st.erase(q.front());
                q.pop();
            }
            q.push(ch);
            st.insert(ch);
            maxLength=max(maxLength,(int)q.size());
        }
        return maxLength;
    }
};