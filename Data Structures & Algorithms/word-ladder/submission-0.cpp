class Solution {
   public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string, int>> q;
        unordered_set<string> st(wordList.begin(), wordList.end());

        st.erase(beginWord);
        q.push({beginWord, 1});
        bool found = false;
        // for (int i = 0; i < wordList.size(); i++) {
        //     if (wordList[i] == endWord) {
        //         found = true;
        //         break;
        //     }
        // }
        // if (!found) {
        //     return 0;
        // }

        while (!q.empty()) {
            string word = q.front().first;
            int len = q.front().second;
            if (word == endWord) {
                return len;
            }
            q.pop();
            for (int i = 0; i < word.size(); i++) {
                string temp = word;
                for (int j = 0; j < 26; j++) {
                    temp[i] = j + 'a';
                    if (st.find(temp) != st.end()) {
                        st.erase(temp);
                        q.push({temp, len + 1});
                    }
                }
            }
        }
        return 0;
    }
};
