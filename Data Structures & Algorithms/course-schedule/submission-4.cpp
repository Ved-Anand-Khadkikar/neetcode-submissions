class Solution {
   public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<int> inDegree(n, 0);
        unordered_map<int, vector<int>> adjMap;
        queue<int> q;

        for (int i = 0; i < prerequisites.size(); i++) {
            int a = prerequisites[i][0];
            int b = prerequisites[i][1];
            adjMap[b].push_back(a);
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
        int cnt = 0;
        while (!q.empty()) {
            int node = q.front();
            cnt++;
            q.pop();
            for (auto& it : adjMap[node]) {
                inDegree[it]--;
                if (inDegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        return cnt == numCourses ? true : false;
    }
};
