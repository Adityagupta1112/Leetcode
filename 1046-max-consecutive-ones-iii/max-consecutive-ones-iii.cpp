class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        queue<int>q;
        int ans=0;
        for(int num:nums){
            if(num==0){
                q.push(num);
                k--;
            }
            else{
                q.push(num);
            }
            while(!q.empty() && k<0){
                if(q.front()==0){
                    k++;
                }
                q.pop();
            }
            int sz=q.size();
            ans=max(ans,sz);
        }
        return ans;
    }
};