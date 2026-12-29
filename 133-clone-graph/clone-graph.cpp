class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;

        vector<vector<int>> adj(101);
        int n = adj.size();
        vector<bool> visited(n, false);

        queue<Node*> q;
        q.push(node);
        visited[node->val] = true;

        while (!q.empty()) {
            Node* curr = q.front();
            q.pop();

            for (Node* neighbor : curr->neighbors) {
                adj[curr->val].push_back(neighbor->val);

                if (!visited[neighbor->val]) {
                    visited[neighbor->val] = true;
                    q.push(neighbor);
                }
            }
        }

        vector<Node*> newNodes(n, nullptr);

        for (int i = 1; i < n; i++) {
            if (visited[i]) {
                newNodes[i] = new Node(i);
            }
        }

        for (int i = 1; i < n; i++) {
            if (visited[i]) {
                for (int nei : adj[i]) {
                    newNodes[i]->neighbors.push_back(newNodes[nei]);
                }
            }
        }

        return newNodes[node->val];
    }
};