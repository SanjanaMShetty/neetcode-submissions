class Solution {
public:
    int find(int x,vector<int>&parent){
        if(parent[x]==x){
            return x;
        }
        return parent[x] = find(parent[x],parent);
    }
    bool unite(int u,int v,vector<int>& parent,vector<int>& size){
        int pu = find(u,parent);
        int pv = find(v,parent);
        if(pu==pv){
            return false;
        }
        if(size[pu]<size[pv]){
            parent[pu]=pv;
            size[pv]+=size[pu];
        }else{
            parent[pv]=pu;
            size[pu]+=size[pv];
        }
        return true;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> parent(n+1);
        vector<int> size(n+1,1);
        for(int i=1;i<=n;i++){
            parent[i]=i;
        }
        for(auto& edge : edges){
            int u=edge[0];
            int v=edge[1];
            if(!unite(u,v,parent,size)){
                return edge;
            }
        }
        return {};
    }
};
