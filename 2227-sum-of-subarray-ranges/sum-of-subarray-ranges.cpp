class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int sz=nums.size();
        for(int i=0;i<sz;i++){
            long long greater_val=nums[i];
            long long smaller_val=nums[i];
            for(int j=i;j<sz;j++){
                long long val=nums[j];
                greater_val=max(greater_val,val);
                smaller_val=min(smaller_val,val);
                ans+=greater_val-smaller_val;
            }
        }
        return ans;
    }
};