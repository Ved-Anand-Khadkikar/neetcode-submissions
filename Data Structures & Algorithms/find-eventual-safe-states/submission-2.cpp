class Solution {
   public:
    bool dfs(vector<vector<int>>& graph, vector<int>& visited, vector<int>& pathVisited,
             vector<int>& checked, int node) {
        visited[node] = 1;
        pathVisited[node] = 1;
        // checked[node] = 0;
        for (auto& it : graph[node]) {
            if (visited[it] == 0) {
                if (dfs(graph, visited, pathVisited, checked, it) == true) {
                    return true;
                }
            } else if (pathVisited[it] == 1) {
                return true;
            }
        }
        checked[node] = 1;
        pathVisited[node] = 0;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int> visited(graph.size(), 0);
        vector<int> pathVisited(graph.size(), 0);
        vector<int> checked(graph.size(), 0);
        vector<int> safeNodes;

        for (int i = 0; i < graph.size(); i++) {
            if (visited[i] == 0) {
                dfs(graph, visited, pathVisited, checked, i);
            }
        }
        for (int i = 0; i < checked.size(); i++) {
            if (checked[i] == 1) {
                safeNodes.push_back(i);
            }
        }
        return safeNodes;
    }
};
