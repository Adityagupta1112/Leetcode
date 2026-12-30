class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        int n=points.size();
        for(int i=0;i<n;i++){
            int dist=pow(points[i][0],2)+pow(points[i][1],2);
            pq.push({dist,i});
        }
        vector<vector<int>> ans;
        for(int i=0;i<k;i++){
            int idx=pq.top().second;
            ans.push_back(points[idx]); 
            pq.pop();
        }
        return ans;
    }
};