class Solution {
   public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        queue<int> q;
        unordered_map<int, vector<int>> revGraph;
        vector<int> inDegree(graph.size(), 0);
        vector<int> safeNodes;

        for (int i = 0; i < graph.size(); i++) {
            for (int j = 0; j < graph[i].size(); j++) {
                revGraph[graph[i][j]].push_back(i);
            }
        }

        for (auto& it : revGraph) {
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
            q.pop();
            safeNodes.push_back(node);
            for (auto& it : revGraph[node]) {
                inDegree[it]--;
                if (inDegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        sort(safeNodes.begin(), safeNodes.end());
        return safeNodes;
    }
};

/*
    0->1



*/