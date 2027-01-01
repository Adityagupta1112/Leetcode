class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        vector<vector<double>>order(n,vector<double>(2,0));
        for(int i=0;i<n;i++){
            order[i][0]=position[i];
            order[i][1]=(double)(target-position[i])/speed[i];
        }
        sort(order.rbegin(),order.rend());
        int count=0;
        double prevTime=0;
        for(int i=0;i<n;i++){
            if(prevTime<order[i][1]){
                count++;
                prevTime=order[i][1];
            }
        }
        return count;
    }
};