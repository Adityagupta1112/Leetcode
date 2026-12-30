class Solution {
public:
    void solve(int idx,int n,vector<int>&nums,vector<vector<int>>&ans){
        if(idx==n){
            ans.push_back(nums);
        }
        for(int i=idx;i<n;i++){
            swap(nums[i],nums[idx]);
            solve(idx+1,n,nums,ans);
            swap(nums[idx],nums[i]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        int n=nums.size();
        solve(0,n,nums,ans);
        return ans;
    }
};