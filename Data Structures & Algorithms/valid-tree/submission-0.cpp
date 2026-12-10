class Solution {
public:
    bool isCycleDFS(int src,int parent,vector<vector<int>>&adj,vector<bool>&vis){
        vis[src]=true;
        for(int v: adj[src]){
            if(v==parent){
                continue;
            }
            if(vis[v]){
                return true;
            }
            if(isCycleDFS(v,src,adj,vis)){
                return true;
            }
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(auto& edge:edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>vis(n,false);
        if(isCycleDFS(0,-1,adj,vis)){
            return false;
        }
        for(int i=0;i<n;i++){
            if(!vis[i]){
                return false;
            }
        }
        return true;
    }
};
