class Solution {
   public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> mp;
        // vector<int>visited(numCourses,0);
        vector<int> inDegree(numCourses, 0);
        queue<int> q;
        int cnt = 0;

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
            q.pop();
            cnt++;

            for (auto& it : mp[node]) {
                inDegree[it]--;
                if (inDegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        return cnt < numCourses ? false : true;
    }
};
