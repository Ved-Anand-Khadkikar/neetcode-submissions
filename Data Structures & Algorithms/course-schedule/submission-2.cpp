class Solution {
   public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> mp;
        vector<int> visited(numCourses, 0);
        vector<int> pathVisited(numCourses, 0);

        for (int i = 0; i < prerequisites.size(); i++) {
            mp[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        for (int i = 0; i < numCourses; i++) {
            if (visited[i] == 0) {
                if (dfs(prerequisites, mp, visited, pathVisited, numCourses, i) == true) {
                    return false;
                }
            }
        }
        return true;
    }
    bool dfs(vector<vector<int>>& prerequisites, unordered_map<int, vector<int>>& mp,
             vector<int>& visited, vector<int>& pathVisited, int n, int node) {
        visited[node] = 1;
        pathVisited[node] = 1;
        for (auto& it : mp[node]) {
            if (visited[it] == 0) {
                if (dfs(prerequisites, mp, visited, pathVisited, n, it) == true) {
                    return true;
                }
            } else if (pathVisited[it] == 1) {
                return true;
            }
        }
        pathVisited[node] = 0;
        return false;
    }
};
