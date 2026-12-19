class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int islands = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n,vector<bool> (m,false));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!visited[i][j] && grid[i][j] == '1'){
                    dfs(i,j,grid,visited,n,m);
                    islands++;
                }
            }
        }
        return islands;
    }
    void dfs(int i, int j, vector<vector<char>>& grid, vector<vector<bool>> &visited,int n, int m){
        if(i < 0 || j < 0 || i >= n || j >= m || visited[i][j] || grid[i][j] != '1'){
            return;
        }
        visited[i][j] = true;
        dfs(i+1,j,grid,visited,n,m);
        dfs(i-1,j,grid,visited,n,m);
        dfs(i,j+1,grid,visited,n,m);
        dfs(i,j-1,grid,visited,n,m);
    }
};