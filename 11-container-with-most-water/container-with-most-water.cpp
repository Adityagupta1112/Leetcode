class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int leftIdx=0;
        int rightIdx=n-1;
        int maxAmount=INT_MIN;
        while(leftIdx<rightIdx){
            int left_H=height[leftIdx];
            int right_H=height[rightIdx];
            if(left_H>right_H){
                maxAmount=max(maxAmount,right_H*(rightIdx-leftIdx));
                rightIdx--;
            }
            else{
                maxAmount=max(maxAmount,left_H*(rightIdx-leftIdx));
                leftIdx++;
            }
        }
        return maxAmount;
    }
};