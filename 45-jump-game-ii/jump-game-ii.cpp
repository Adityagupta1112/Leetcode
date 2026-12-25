class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return 0;
        }
        int dist_cover=0;
        int destination=n-1;
        int steps=0;
        int lastIdx=0;
        for(int i=0;i<n;i++){
            dist_cover=max(dist_cover,i+nums[i]);
            if(lastIdx==i){
                steps++;
                lastIdx=dist_cover;
                if(dist_cover>=destination){
                    return steps;
                }
            }
        }
        return steps;
    }
};