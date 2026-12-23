class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        vector<vector<int>>dp(n,vector<int>(n,0));
        int stidx=0;
        int maxLength=1;
        for(int i=0;i<n;i++){
            dp[i][i]=1;
        }
        for(int len=2;len<=n;len++){
            for(int i=0;i<n;i++){
                int j=i+len-1;
                if(j>=n){
                    continue;
                }
                if(i+1==j){
                    dp[i][j]=s[i]==s[j]?1:0;
                }
                else{
                    if(s[i]==s[j]){
                        dp[i][j]=dp[i+1][j-1];
                    }
                    else{
                        dp[i][j]=0;
                    }
                }
                if(dp[i][j]==1 && maxLength<len){
                    stidx=i;
                    maxLength=len;
                }
            }
        }
        return s.substr(stidx,maxLength);
    }
};