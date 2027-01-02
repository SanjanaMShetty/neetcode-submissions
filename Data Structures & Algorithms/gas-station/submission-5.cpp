class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalgas =0;
        int tank =0;
        int start=0;
        for(int i=0;i<gas.size();i++){
            totalgas+=gas[i]-cost[i];
            tank+=gas[i]-cost[i];
            if(tank<0){
                tank=0;
                start = i+1;
            }
        }
        return totalgas>=0?start:-1;
    }
};
