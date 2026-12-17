class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int maxLen=0;
        unordered_set<int>seen(nums.begin(),nums.end());
        for(int num: nums){
            if(seen.find(num-1)==seen.end()){
                int current = num;
                int len =1;
                while(seen.find(current+1)!=seen.end()){
                    current++;
                    len++;
                }
                maxLen = max(maxLen,len);
            }
        }
        return maxLen;
    }
};
