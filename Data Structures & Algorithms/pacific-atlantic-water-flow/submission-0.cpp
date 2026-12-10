class Solution {
public:
    void dfs(int row,int col,vector<vector<int>>&heights,vector<vector<bool>>&vis){
        int n= heights.size();
        int m = heights[0].size();
        vis[row][col] = true;
        int directions[4][2] ={{-1,0},{1,0},{0,-1},{0,1}};
        for(auto& dir:directions){
            int r = row+dir[0];
            int c = col+dir[1];
            if(r>=0 && r<n && c>=0 && c<m && !vis[r][c] && heights[r][c]>=heights[row][col]){
                dfs(r,c,heights,vis);
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<bool>>pacific(n,vector<bool>(m,false));
        vector<vector<bool>>atlantic(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            if(!pacific[i][0])
            dfs(i,0,heights,pacific);
            if(!atlantic[i][m-1])
            dfs(i,m-1,heights,atlantic);
        }
        for(int j=0;j<m;j++){
            if(!pacific[0][j])
            dfs(0,j,heights,pacific);
            if(!atlantic[n-1][j])
            dfs(n-1,j,heights,atlantic);
        }
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    ans.push_back({i,j});
                }
            }
        }
        return ans;
    }
};
