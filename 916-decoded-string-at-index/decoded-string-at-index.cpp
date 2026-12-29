class Solution {
public:
    string decodeAtIndex(string s, int k) {
        int n=s.size();
        long long sz=0;
        for(char ch:s){
            if(isdigit(ch)){
                sz*=(ch-'0');
            }
            else{
                sz++;
            }
        }
        for(int i=n-1;i>=0;i--){
            k=k%sz;
            if(k==0 && isalpha(s[i])){
                return s.substr(i,1);
            }
            if(isalpha(s[i])){
                sz--;
            }
            else{
                sz=sz/(s[i]-'0');
            }
        }
        return "";
    }
};