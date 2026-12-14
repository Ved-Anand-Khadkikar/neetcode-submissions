class Solution {
   public:
    string foreignDictionary(vector<string>& words) {
        string ans = "";
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < words.size() - 1; i++) {
            string s1 = words[i];
            string s2 = words[i + 1];
            int len = min(s1.length(), s2.length());
            int k = 0;
            while (k < len && s1[k] == s2[k]) {
                k++;
            }
            if (k == len && s1.length() > s2.length()) {
                return "";
            }
            for (int j = 0; j < len; j++) {
                if (s1[j] != s2[j]) {
                    mp[s1[j] - 'a'].push_back(s2[j] - 'a');
                    break;
                }
            }
        }
        return topoSort(words, mp, ans);
    }
    string topoSort(vector<string>& words, unordered_map<int, vector<int>>& mp, string& ans) {
        vector<int> inDegree(26, 0);
        vector<int> present(26, 0);
        queue<int> q;
        int cnt = 0;
        for (int i = 0; i < words.size(); i++) {
            for (int j = 0; j < words[i].size(); j++) {
                present[words[i][j] - 'a'] = 1;
            }
        }
        for (auto& it : mp) {
            for (int i = 0; i < it.second.size(); i++) {
                if (present[it.second[i]] == 1) {
                    inDegree[it.second[i]]++;
                }
            }
        }
        for (int i = 0; i < inDegree.size(); i++) {
            if (present[i] == 1 && inDegree[i] == 0) {
                q.push(i);
            }
        }
        for (int i = 0; i < present.size(); i++) {
            if (present[i] == 1) {
                cnt++;
            }
        }
        while (!q.empty()) {
            int node = q.front();
            ans += (node + 'a');
            q.pop();
            for (auto it : mp[node]) {
                inDegree[it]--;
                if (inDegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        return ans.length() < cnt ? "" : ans;
    }
};
