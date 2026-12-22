class Solution {
public:
    Node* cloneGraph(Node* node) {
        unordered_map<Node*,Node*> mpp;
        if(node == NULL){
            return NULL;
        } 
        if(node->neighbors.size() == 0){
            Node* clone = new Node(node->val);
            return clone;
        }
        return dfs(node, mpp);
    }
    Node* dfs(Node* curr, unordered_map<Node*,Node*> &mpp){
        vector<Node*> neighbor;
        Node* clone = new Node(curr->val);
        mpp[curr] = clone;
        for(auto i : curr->neighbors){
            if(mpp.find(i)!=mpp.end()){
                neighbor.push_back(mpp[i]);
            }
            else{
                neighbor.push_back(dfs(i, mpp));
            }
        }
        clone->neighbors = neighbor;
        return clone;
    }
};