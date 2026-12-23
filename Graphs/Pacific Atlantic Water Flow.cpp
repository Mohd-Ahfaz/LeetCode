class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<bool>> pacific(m,vector<bool> (n,false));
        vector<vector<bool>> atlantic(m,vector<bool> (n,false));
        vector<vector<int>> result;
        for(int i = 0; i < m; i++){
            dfs(i, 0, heights, pacific, m, n);
            dfs(i, n - 1, heights, atlantic, m, n);
        }
        for(int j = 0; j < n; j++){
            dfs(0, j, heights, pacific, m, n);
            dfs(m-1, j, heights, atlantic, m, n);
        }
        for(int k = 0; k < m; k++){
            for(int l = 0; l < n; l++){
                if(pacific[k][l] && atlantic[k][l]){
                    result.push_back({k,l});
                }
            }
        }
        return result;
    }
    void dfs(int r, int c, vector<vector<int>>& heights, vector<vector<bool>>& visited, int m, int n){
        if(visited[r][c]){
            return;
        }
        visited[r][c] = true;
        if(r+1 < m && !visited[r+1][c] && heights[r+1][c] >= heights[r][c]){
            dfs(r+1, c, heights, visited, m, n);
        }
        if(r-1 >= 0 && !visited[r-1][c] && heights[r-1][c] >= heights[r][c]){
            dfs(r-1, c, heights, visited, m, n);
        }
        if(c+1 < n && !visited[r][c+1] && heights[r][c+1] >= heights[r][c]){
            dfs(r, c+1, heights, visited, m, n);
        }
        if(c-1 >= 0 && !visited[r][c-1] && heights[r][c-1] >= heights[r][c]){
            dfs(r, c-1, heights, visited, m, n);
        }
    }
};