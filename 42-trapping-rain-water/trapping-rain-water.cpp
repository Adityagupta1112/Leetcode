class Solution {
public:
    int trap(vector<int>& height) {
        int ans=0;
        int i=0;
        int j=height.size()-1;
        int left_max=0;
        int right_max=0;
        while(i<=j){
            if(left_max<right_max){
                left_max=max(left_max,height[i]);
                int water=left_max-height[i];
                ans+=water;
                i++;
            }
            else{
                right_max=max(right_max,height[j]);
                int water=right_max-height[j];
                ans+=water;
                j--;
            }
        }
        return ans;
    }
};