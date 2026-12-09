// problem 1) 200. Number of Islands
class Solution {
public:
    void dfs(vector<vector<char>>& grid,int sr,int sc,vector<vector<bool>>& vis){
        if(sr < 0 || sr >= grid.size() || sc < 0 || sc >= grid[0].size()){
            return;
        }
        if(vis[sr][sc] || grid[sr][sc] != '1') return;
        vis[sr][sc]=true;
        dfs(grid, sr-1, sc, vis);
        dfs(grid, sr+1, sc, vis);
        dfs(grid, sr, sc-1, vis);
        dfs(grid, sr, sc+1, vis);
    }
    int numIslands(vector<vector<char>>& grid) {
        int count=0;
        vector<vector<bool>> vis(grid.size(),(vector<bool>(grid[0].size(),false)));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    dfs(grid,i,j,vis);
                    count++;
                }
            }
        }
        return count;
    }
};