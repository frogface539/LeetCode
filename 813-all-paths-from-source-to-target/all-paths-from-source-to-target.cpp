class Solution {
public:
    void dfs(vector<vector<int>>& graph, int source, int target, vector<int>& temp, vector<vector<int>>& res){
        temp.push_back(source);

        if(source == target){
            res.push_back(temp);
        }

        else{
            for(auto& v: graph[source]){
                dfs(graph, v, target, temp, res);
            }
        }
        temp.pop_back();
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>>out;
        vector<int>temp;

        dfs(graph,0,n-1, temp, out);
        return out;
    }
};