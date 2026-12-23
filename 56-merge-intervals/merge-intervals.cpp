class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int idx=0;
        int n=intervals.size();
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        while(idx<n){
            vector<int>temp;
            int st=intervals[idx][0];
            int en=intervals[idx][1];
            temp.push_back(intervals[idx][0]);
            while(idx<n-1 && intervals[idx+1][0]<=en){
                en=max(en,intervals[idx+1][1]);
                idx++;
            }
            temp.push_back(en);
            ans.push_back(temp);
            idx++;
        }
        return ans;
    }
};