class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int sz=nums.size();
        int count=0;
        long long product=1;
        int idx=-1;
        for(int i=0;i<sz;i++){
            int val=nums[i];
            if(val==0){
                count++;
                idx=i;
            }
            if(val==0){
                continue;
            }
            product*=val;
        }
        vector<int>vec(sz,0);
        if(count>=2){
            return vec;
        }
        else if(count==0){
            for(int i=0;i<sz;i++){
                vec[i]=product/nums[i];
            }
        }
        else{
            for(int i=0;i<sz;i++){
                if(i==idx){
                    vec[i]=product;
                }
            }
        }
        return vec;
    }
};