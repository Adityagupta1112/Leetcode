class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int n=nums.size();
        int it=k;
        set<int,greater<int>>s;
        for(int i=0;i<n;i++){
            int val=nums[i];
            s.insert(val);
            if(mp.count(val)){
                mp[val]+=1;
            }
            else{
                mp[val]=1;
            }
        }
        for(auto v:s){
            int diff=it-mp[v];
            it=diff;
            if(diff<=0){
                return v;
            }
        }
        return -1;
    }
};