class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(),weights.end());
        int right = accumulate(weights.begin(),weights.end(),0);
        while(left<right){
            int mid = left + (right-left)/2;
            int currentLoad = 0;
            int requiredDays=1;
            for(int w : weights){
                if(currentLoad+w>mid){
                    requiredDays++;
                    currentLoad = w;
                }else{
                    currentLoad +=w;
                }
            }
            if(requiredDays<=days){
                right = mid;
            }else{
                left = mid+1;
            }
        }
        return left;
    }
};