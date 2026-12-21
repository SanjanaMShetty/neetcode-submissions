class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
            vector<int>ans;
            vector<int>freq(26,0);
            vector<int>windowCount(26,0);
            int n=s.size(),m=p.size();
            if(m>n){
                return ans;
            }
            for(int i=0;i<m;i++){
                freq[p[i]-'a']++;
                windowCount[s[i]-'a']++;
            }
            if(freq==windowCount){
                ans.push_back(0);
            }
            for(int i=m;i<n;i++){
                windowCount[s[i]-'a']++;
                windowCount[s[i-m]-'a']--;
                if(freq==windowCount){
                    ans.push_back(i-m+1);
                }
            }
            return ans;
    }
};
