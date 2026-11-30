
class Solution {
public:

    void dfs(int node, vector<vector<int>>& adj, unordered_map<int,bool>& visited) {
        visited[node] = true;

        for(auto neighbour : adj[node]) {
            if(!visited[neighbour]) {
                dfs(neighbour, adj, visited);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<vector<int>> adj(n);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {

                if(edges[i][j] == 1 && i != j) {
                    adj[i].push_back(j);
                }
            }
        }

        unordered_map<int,bool> visited;
        int disCount = 0;

        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                dfs(i, adj, visited);
                disCount++;
            }
        }

        return disCount;
    }
};
