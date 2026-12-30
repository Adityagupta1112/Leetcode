class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size();
        int total_gas=0;
        int total_cost=0;
        for(int i=0;i<n;i++){
            total_gas+=gas[i];
            total_cost+=cost[i];
        }
        if(total_gas<total_cost){
            return -1;
        }
        int ans=0;
        int remain=0;
        for(int i=0;i<n;i++){
            remain=gas[i]-cost[i]+remain;
            if(remain<0){
                remain=0;
                ans=i+1;
            }
        }
        return ans;
    }
};