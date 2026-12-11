class Solution {
   public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> visited(n, 0);
        unordered_map<int, vector<int>> mp;
        int cnt = 0;

        for (int i = 0; i < edges.size(); i++) {
            mp[edges[i][0]].push_back(edges[i][1]);
            mp[edges[i][1]].push_back(edges[i][0]);
        }
        for (int i = 0; i < n; i++) {
            if (visited[i] == 0) {
                dfs(edges, visited, i, mp);
                cnt++;
            }
        }

        return cnt;
    }
    void dfs(vector<vector<int>>& edges, vector<int>& visited, int node,
             unordered_map<int, vector<int>>& mp) {
        visited[node] = 1;

        for (auto it : mp[node]) {
            if (visited[it] == 0) {
                dfs(edges, visited, it, mp);
            }
        }
    }
};
