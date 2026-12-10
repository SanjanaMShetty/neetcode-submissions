class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        int directions[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(auto& dir: directions){
                int r = row+dir[0];
                int c = col+dir[1];
                if(r>=0 && r<n && c>=0 && c<m && grid[r][c]==INT_MAX){
                    grid[r][c]=grid[row][col]+1;
                    q.push({r,c});
                }
            }
        }
    }
};
