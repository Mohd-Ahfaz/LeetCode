class Solution {
public:
    vector<vector<int>> graph;
    vector<bool> visited;
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        graph = vector<vector<int>> (n);
        visited = vector<bool> (n,false);
        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        dfs(source);
        return visited[destination];
    }
    void dfs(int node){
        if(visited[node]) return;
        visited[node] = true;
        for(auto i : graph[node]){
            if(!visited[i]){
                dfs(i);
            }
        }
    }
};