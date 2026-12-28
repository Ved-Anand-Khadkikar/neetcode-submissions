class Solution {
   public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string, int>> q;
        unordered_set<string> st;
        for (int i = 0; i < wordList.size(); i++) {
            st.insert(wordList[i]);
        }
        if (st.find(endWord) == st.end()) {
            return 0;
        }
        st.erase(beginWord);
        q.push({beginWord, 1});

        while (!q.empty()) {
            string word = q.front().first;
            int dist = q.front().second;
            q.pop();
            for (int i = 0; i < word.length(); i++) {
                char org = word[i];
                for (int j = 0; j < 26; j++) {
                    word[i] = j + 'a';
                    if (word == endWord) {
                        return dist + 1;
                    } else if (st.find(word) != st.end()) {
                        st.erase(word);
                        q.push({word, dist + 1});
                    }
                }
                word[i] = org;
            }
        }
        return 0;
    }
};
