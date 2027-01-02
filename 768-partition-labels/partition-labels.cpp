class Solution {
public:
    vector<int> partitionLabels(string s) {
       unordered_map<char,int>freq;
       for(char & ch:s){
        freq[ch]++;
       }
       int n=s.size();
       unordered_set<char>st;
       vector<int>ans;
       int count=0;
       int start_idx=0;
       for(int i=0;i<n;i++){
        char ch=s[i];
        st.insert(ch);
        freq[ch]--;
        if(freq[ch]==0){
            count++;
            if(count==st.size()){
                int len=i-start_idx+1;
                ans.push_back(len);
                st.clear();
                count=0;
                start_idx=i+1;
            }
        }
       }
       return ans;
    }
};