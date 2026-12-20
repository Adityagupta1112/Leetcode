class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int len=s.size();
        int sz=words.size();
        int st=0;
        for(int i=0;i<sz;i++){
            if(st==len){
                return true;
            }
            for(char ch:words[i]){
                if(s[st]==ch){
                    st++;
                }
                else{
                    return false;
                }
            }
        }
        return st==len;
    }
};