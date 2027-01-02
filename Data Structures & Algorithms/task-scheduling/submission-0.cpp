class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int>freq(26,0);
        for(char task: tasks){
            freq[task-'A']++;
        }
        int maxfreq = *max_element(freq.begin(),freq.end());
        int maxCount = 0;
        for(int f: freq){
            if(f==maxfreq){
                maxCount++;
            }
        }
        int intervals = (maxfreq-1)*(n+1)+maxCount;
        return max((int)tasks.size(),intervals);
    }
};
