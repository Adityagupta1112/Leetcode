class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](vector<int>&a,vector<int>&b){ return a[0]<b[0];});
        int ans=0;
        int cover=INT_MIN;
        for(auto & interval:intervals){
            int st=interval[0];
            int en=interval[1];
            if(st<cover){
                ans++;
                cover=min(cover,en);
            }
            else{
                cover=en;
            }
        }
        return ans;
    }
};