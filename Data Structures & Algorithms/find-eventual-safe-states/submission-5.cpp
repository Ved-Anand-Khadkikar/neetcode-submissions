class Solution {
   public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        unordered_map<int, vector<int>> adjMap;
        vector<int> inDegree(graph.size(), 0);
        vector<int> ans;
        queue<int> q;
        for (int i = 0; i < graph.size(); i++) {
            for (int j = 0; j < graph[i].size(); j++) {
                adjMap[graph[i][j]].push_back(i);
            }
        }
        for (auto& it : adjMap) {
            for (int i = 0; i < it.second.size(); i++) {
                inDegree[it.second[i]]++;
            }
        }
        for (int i = 0; i < inDegree.size(); i++) {
            if (inDegree[i] == 0) {
                q.push(i);
            }
        }
        while (!q.empty()) {
            int node = q.front();
            // ans.push_back(node);
            q.pop();
            for (auto& it : adjMap[node]) {
                inDegree[it]--;
                if (inDegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        for (int i = 0; i < inDegree.size(); i++) {
            if (inDegree[i] == 0) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
