class Solution {
public:
    void dfs(vector<vector<int>>& adj, int node, vector<bool>& visited) {
        visited[node] = true;

        for (int neighbour : adj[node]) {
            if (!visited[neighbour]) {
                dfs(adj, neighbour, visited);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int count = 0;
        int n = isConnected.size();
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);

        for (int u = 0; u < n; u++) {
            for (int v = u + 1; v < n; v++) {
                if (isConnected[u][v] == 1) {
                    adj[u].push_back(v);
                    adj[v].push_back(u);
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(adj, i, visited);
                count++;
            }
        }

        return count;
    }
};