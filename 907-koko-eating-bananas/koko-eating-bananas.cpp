class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int minSpeed=1;
        int maxSpeed=INT_MIN;
        for(int val:piles){
            maxSpeed=max(maxSpeed,val);
        }
        while(minSpeed<maxSpeed){
            int mid=minSpeed+(maxSpeed-minSpeed)/2;
            int sum=0;
            for(int val:piles){
                int q=val/mid;
                int r=val%mid;
                sum+=q;
                sum+=r>0?1:0;
            }
            if(sum<=h){
                maxSpeed=mid;
            }
            else{
                minSpeed=mid+1;
            }
        }
        return minSpeed;
    }
};