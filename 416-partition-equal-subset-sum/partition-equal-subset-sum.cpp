class Solution {
public:
    bool solve(int idx,int n,int capacity,vector<int>&nums,vector<vector<int>>&dp){
        if(idx>=n){
            return false;
        }
        if(capacity==0){
            return true;
        }
        if(dp[idx][capacity]!=-1){
            return dp[idx][capacity];
        }
        bool take=false;
        if(nums[idx]<=capacity){
            take=solve(idx+1,n,capacity-nums[idx],nums,dp);
        }
        bool skip=solve(idx+1,n,capacity,nums,dp);
        return dp[idx][capacity]=take||skip;
    }
    bool canPartition(vector<int>& nums) {
        int totalSum=0;
        int n=nums.size();
        for(int num:nums){
            totalSum+=num;
        }
        if(totalSum%2!=0){
            return false;
        }
        int capacity=totalSum/2;
        vector<vector<int>>dp(n,vector<int>(capacity+1,-1));
        return solve(0,n,capacity,nums,dp);
    }
};