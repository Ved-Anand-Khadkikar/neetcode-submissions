class Solution {
   public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, vector<char>> adjMap;
        bool found = false;
        for (int i = 1; i < words.size(); i++) {
            string word1 = words[i - 1];
            string word2 = words[i];
            int len = min(word1.length(), word2.length());
            for (int j = 0; j < len; j++) {
                if (word1[j] != word2[j]) {
                    found = true;
                    adjMap[word1[j]].push_back(word2[j]);
                    break;
                }
            }
            if (found == false && word1.length() > word2.length()) {
                return "";
            }
        }
        return topoSort(adjMap, words);
    }
    string topoSort(unordered_map<char, vector<char>>& adjMap, vector<string>& words) {
        vector<int> isPresent(26, 0);
        vector<int> inDegree(26, 0);
        queue<int> q;
        int cnt = 0;
        string ans = "";
        for (int i = 0; i < words.size(); i++) {
            for (int j = 0; j < words[i].size(); j++) {
                if (isPresent[words[i][j] - 'a'] == 0) {
                    cnt++;
                    isPresent[words[i][j] - 'a'] = 1;
                }
            }
        }
        for (auto& it : adjMap) {
            for (int i = 0; i < it.second.size(); i++) {
                if (isPresent[it.second[i] - 'a'] == 1) {
                    inDegree[it.second[i] - 'a']++;
                }
            }
        }
        for (int i = 0; i < inDegree.size(); i++) {
            if (isPresent[i] == 1 && inDegree[i] == 0) {
                q.push(i);
            }
        }
        while (!q.empty()) {
            int node = q.front();
            ans += node + 'a';
            q.pop();
            for (auto& it : adjMap[node + 'a']) {
                inDegree[it - 'a']--;
                if (inDegree[it - 'a'] == 0) {
                    q.push(it - 'a');
                }
            }
        }
        return ans.size() == cnt ? ans : "";
    }
};
