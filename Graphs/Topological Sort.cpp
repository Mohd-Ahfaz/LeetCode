class Solution {
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> indegree(n, 0);
        queue<int> q;
        vector<int> topo;
        for(int i = 0; i < n; i++){
            for(auto it : adj[i]){
                indegree[it]++;
            }
        }
        for(int j = 0; j < n; j++){
            if(indegree[j] == 0){
                q.push(j);
            }
        }
        while(!q.empty()){
            int node = q.front();
            q.pop();
            topo.push_back(node);
            for(auto ptr : adj[node]){
                indegree[ptr]--;
                if(indegree[ptr] == 0){
                    q.push(ptr);
                }
            }
        }
        return topo;
    }
};