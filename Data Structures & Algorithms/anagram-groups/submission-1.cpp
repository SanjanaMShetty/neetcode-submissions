class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>result;
        unordered_map<string,vector<string>>mp;
        for(string str: strs){
            vector<int>freq(26,0);
            for(char ch : str){
                freq[ch - 'a']++;
            }
            string key = "";
            for(int i=0;i<26;i++){
                key+=to_string(freq[i])+"#";
            }
            mp[key].push_back(str);
        }
        for(auto& pair: mp ){
            result.push_back(pair.second);
        }
        return result;
    }
};
