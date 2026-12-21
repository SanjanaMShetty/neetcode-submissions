class Solution {
public:
    string minWindow(string s, string t) {
       int minlen=INT_MAX;
       vector<int> freq(128,0);
       int n=s.size(),m=t.size();
       int left=0;
       int start=0;
       if(n<m) return "";
       for(char ch: t){
        freq[ch]++;
       }
       int required = t.size();
       for(int right=0;right<n;right++){
        if(freq[s[right]]>0){
            required--;
        }
        freq[s[right]]--;
        while(required==0){
            if(right-left+1<minlen){
                minlen = right-left+1;
                start=left;
            }
            freq[s[left]]++;
            if(freq[s[left]]>0){
                required++;
            }
            left++;
        }
       }
       return minlen==INT_MAX?"":s.substr(start,minlen);
    }
};
