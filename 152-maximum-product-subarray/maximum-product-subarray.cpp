class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int ans=nums[0];
        int leftSide=1;
        int rightSide=1;
        for(int i=0;i<n;i++){
            leftSide=leftSide==0 ?1:leftSide;
            rightSide=rightSide==0 ?1:rightSide;
            leftSide*=nums[i];
            rightSide*=nums[n-i-1];
            ans=max(ans,max(leftSide,rightSide));
        }
        return ans;
    }
};