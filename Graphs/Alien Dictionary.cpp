class Solution {
  public:
    string findOrder(vector<string> &words) {
        vector<bool> present(26, false);
        int uniqueCount = 0;
        for (const string &w : words) {
            for (char c : w) {
                if (!present[c - 'a']) {
                    present[c - 'a'] = true;
                    uniqueCount++;
                }
            }
        }
        vector<vector<int>> adj(26);
        for (int i = 0; i + 1 < (int)words.size(); i++) {
            const string &s1 = words[i], &s2 = words[i + 1];
            int len = min(s1.size(), s2.size());
            bool diff = false;
            for (int j = 0; j < len; j++) {
                if (s1[j] != s2[j]) {
                    adj[s1[j] - 'a'].push_back(s2[j] - 'a');
                    diff = true;
                    break;
                }
            }
            if (!diff && s1.size() > s2.size()) return "";
        }
        vector<int> topo = topoSort(adj); 
        string ans = "";
        for (int it : topo) {
            if (present[it]) ans += char(it + 'a');
        }
        return ((int)ans.size() == uniqueCount) ? ans : "";
    }
  private:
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