class Solution {
public:
    bool dfs(char src,unordered_map<char,vector<char>>& adj,unordered_set<char>&vis,unordered_set<char>&recPath,stack<char>&s){
        vis.insert(src);
        recPath.insert(src);
        for(char v : adj[src]){
            if(!vis.count(v)){
                if(dfs(v,adj,vis,recPath,s)){
                    return true;
                }
            }else if(recPath.count(v)){
                return true;
            }
        }
        recPath.erase(src);
        s.push(src);
        return false;
    }
    string foreignDictionary(vector<string>& words) {
        unordered_map<char,vector<char>>adj;
        for(string &word:words){
            for(char ch:word){
                adj[ch];
            }
        }
        for(int i=0;i<words.size()-1;i++){
            string w1 = words[i];
            string w2 = words[i+1];
            int len = min(w1.size(),w2.size());
            if(w1.size()>w2.size() && w1.substr(0,len)==w2){
                return "";
            }
            for(int j=0;j<len;j++){
                if(w1[j]!=w2[j]){
                    adj[w1[j]].push_back(w2[j]);
                    break;
                }
            }
        }
        unordered_set<char> vis;
        unordered_set<char>recPath;
        stack<char> s;
        for(auto& entry:adj){
            char ch = entry.first;
            if(!vis.count(ch)){
                if(dfs(ch,adj,vis,recPath,s)){
                    return "";
                }
            }
        }
        string ans = "";
        while(!s.empty()){
            ans+=s.top();
            s.pop();
        }
        return ans;
    }
};
