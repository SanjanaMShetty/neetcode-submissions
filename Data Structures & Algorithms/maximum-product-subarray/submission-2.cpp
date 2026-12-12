class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currMax=nums[0];
        int currMin=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++){
            int extendMax = nums[i]*currMax;
            int extendMin = nums[i]*currMin;
            currMax = max({nums[i],extendMax,extendMin});
            currMin = min({nums[i],extendMax,extendMin});
            ans = max(ans,currMax);
        }
        return ans;
    }
};
