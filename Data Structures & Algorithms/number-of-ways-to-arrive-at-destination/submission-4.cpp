class Solution {
   public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<int> ways(n, 0);
        vector<int> dist(n, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        unordered_map<int, vector<pair<int, int>>> adjMap;

        int mod = 1e9 + 7;
        for (int i = 0; i < roads.size(); i++) {
            int u = roads[i][0];
            int v = roads[i][1];
            int time = roads[i][2];
            adjMap[u].push_back({v, time});
            adjMap[v].push_back({u, time});
        }
        ways[0] = 1;
        dist[0] = 0;
        minHeap.push({0, 0});

        while (!minHeap.empty()) {
            int distance = minHeap.top().first;
            int node = minHeap.top().second;
            minHeap.pop();
            for (auto& it : adjMap[node]) {
                int n = it.first;
                int wt = it.second;
                if (dist[n] > dist[node] + wt) {
                    dist[n] = dist[node] + wt;
                    minHeap.push({dist[n], n});
                    ways[n] = ways[node];
                } else if (dist[n] == dist[node] + wt) {
                    ways[n] = (ways[n] + ways[node]) % mod;
                }
            }
        }
        return ways[n - 1] % mod;
    }
};
