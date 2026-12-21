class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int max_reachable=0;
        for(int i=0;i<n;i++){
            if(max_reachable<i){
                return false;
            }
            max_reachable=max(i+nums[i],max_reachable);
        }
        return true;
    }
};