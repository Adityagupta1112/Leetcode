class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(),points.end(),[](vector<int>&a,vector<int>&b){return a[1]<b[1];});
        int n=points.size();
        long long en=pow(-2,31)-1;
        int count=0;
        for(int i=0;i<n;i++){
            long long st=points[i][0];
            if(st>en){
                en=points[i][1];
                count++;
            }
            if(en>points[i][1]){
                en=points[i][1];
                count=1;
            }

        }
        return count;
    }
};