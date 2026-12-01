class Solution {
   public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        unordered_map<int, vector<int>> adj;
        vector<int> visited(n, 0);
        int count = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (isConnected[i][j] == 1) {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        for (int i = 0; i < n; i++) {
            if (visited[i] == 0) {
                dfs(adj, visited, i);
                count++;
            }
        }
        return count;
    }
    void dfs(unordered_map<int, vector<int>>& adj, vector<int>& visited, int node) {
        visited[node] = 1;
        for (int i = 0; i < adj[node].size(); i++) {
            if (visited[adj[node][i]] == 0) {
                dfs(adj, visited, adj[node][i]);
            }
        }
    }
};