class Solution {
   public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> mp(26, 0);
        priority_queue<int> maxHeap;
        int time = 0;
        for (int i = 0; i < tasks.size(); i++) {
            mp[tasks[i] - 'A']++;
        }
        for (int i = 0; i < 26; i++) {
            if (mp[i] > 0) {
                maxHeap.push(mp[i]);
            }
        }
        while (!maxHeap.empty()) {
            vector<int> temp;
            for (int i = 1; i <= n + 1; i++) {
                if (!maxHeap.empty()) {
                    int freq = maxHeap.top();
                    maxHeap.pop();
                    freq--;
                    temp.push_back(freq);
                }
            }
            for (int i = 0; i < temp.size(); i++) {
                if (temp[i] > 0) {
                    maxHeap.push(temp[i]);
                }
            }
            if (maxHeap.empty()) {
                time += temp.size();
            } else {
                time += n + 1;
            }
        }
        return time;
    }
};
