class Solution {
public:
    bool dfs(vector<vector<int>>& adj, unordered_map<int,bool>& visited, int& node, int& destination){
        if(node == destination){
            return true;
        }

        visited[node] = true;

        for(auto& v:adj[node]){
            if(!visited[v]){
                if(dfs(adj, visited, v, destination)){
                    return true;
                }
            }
        }
        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);

        for(auto& e:edges){
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        unordered_map<int,bool>visited;

        return dfs(adj,visited,source, destination);
    }
};