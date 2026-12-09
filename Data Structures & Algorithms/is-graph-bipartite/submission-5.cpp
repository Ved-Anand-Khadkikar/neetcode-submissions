class Solution {
   public:
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int> color(graph.size(), -1);
        for (int i = 0; i < graph.size(); i++) {
            if (color[i] == -1) {
                if (dfs(graph, color, i, 0) == false) {
                    return false;
                }
            }
        }
        return true;
    }
    bool dfs(vector<vector<int>>& graph, vector<int>& color, int start, int col) {
        color[start] = col;
        for (int i = 0; i < graph[start].size(); i++) {
            if (color[graph[start][i]] == -1) {
                if (dfs(graph, color, graph[start][i], !col) == false) {
                    return false;
                }
            } else if (color[graph[start][i]] == col) {
                return false;
            }
        }
        return true;
    }
};