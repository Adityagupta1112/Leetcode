class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n=intervals.size();
        vector<vector<int>>ans;
        int idx=0;
        while(idx<n && intervals[idx][1]<newInterval[0]){
            ans.push_back(intervals[idx]);
            idx++;
        }
        
        if(idx<n){
            int st=min(intervals[idx][0],newInterval[0]);
            int en=newInterval[1];
            while(idx<n && intervals[idx][0]<=newInterval[1]){
                en=max(intervals[idx][1],en);
                idx++;
            }
            ans.push_back({st,en});
        }
        else{
            ans.push_back(newInterval);
        }
        while(idx<n){
            ans.push_back(intervals[idx]);
            idx++;
        }
        return ans;
    }
};