class Solution {
   public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int, vector<pair<int, int>>> adjMap;
        queue<pair<int, pair<int, int>>> q;
        vector<int> dist(n, INT_MAX);

        for (int i = 0; i < flights.size(); i++) {
            int from = flights[i][0];
            int to = flights[i][1];
            int cost = flights[i][2];
            adjMap[from].push_back({to, cost});
        }

        dist[src] = 0;
        q.push({0, {src, 0}});

        while (!q.empty()) {
            int stops = q.front().first;
            int node = q.front().second.first;
            int cost = q.front().second.second;
            q.pop();
            if (stops > k) {
                continue;
            }
            for (auto& it : adjMap[node]) {
                int n = it.first;
                int c = it.second;
                if (n == dst && stops <= k && dist[dst] > c + cost) {
                    dist[dst] = c + cost;
                    q.push({stops + 1, {dst, dist[dst]}});
                } else if (dist[n] > cost + c && stops <= k) {
                    dist[n] = cost + c;
                    q.push({stops + 1, {n, dist[n]}});
                }
            }
        }
        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};
