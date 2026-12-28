class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int idx=max(0,i-lights[i]);
                lights[idx]=max(lights[i],lights[idx]);
            }
        }
        int ans=0;
        int coverage=0;
        for(int i=0;i<n;i++){
            if(coverage==0 && lights[i]==0){
                ans++;
                coverage=3;
            }
            coverage--;
            coverage=max(coverage,lights[i]);
        }
        return ans;
    }
};