class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int>st;
        int n=temperatures.size();
        vector<int>ans(n,0);
        
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && temperatures[st.top()]<=temperatures[i]){
                st.pop();
            }
            int idx=st.empty() ?-1:st.top();
            if(idx==-1){
                ans[i]=0;
            }
            else{
                ans[i]=idx-i;
            }
            st.push(i);
        }
        return ans;
    }
};