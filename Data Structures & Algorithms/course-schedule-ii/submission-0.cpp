class Solution {
   public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> mp;
        vector<int> inDegree(numCourses, 0);
        queue<int> q;
        vector<int> ans;

        for (int i = 0; i < prerequisites.size(); i++) {
            mp[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        for (auto& it : mp) {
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
            ans.push_back(node);
            q.pop();
            for (auto& it : mp[node]) {
                inDegree[it]--;
                if (inDegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        return ans.size() == numCourses ? ans : vector<int>{};
    }
};
