class Solution {
public:
    void solve(int idx,int n,int target,vector<int>&candidates,vector<int>temp,vector<vector<int>>&ans){
        if(target<0){
            return;
        }
        if(target==0){
            ans.push_back(temp);
            return;
        }
        for(int i=idx;i<n;i++){
            temp.push_back(candidates[i]);
            solve(i,n,target-candidates[i],candidates,temp,ans);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n=candidates.size();
        vector<int>temp;
        vector<vector<int>>ans;
        solve(0,n,target,candidates,temp,ans);
        return ans;
    }
};