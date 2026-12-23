class Solution {
   public:
    int n, m;
    int minimumEffortPath(vector<vector<int>>& heights) {
        n = heights.size();
        m = heights[0].size();
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        dj(heights, dist);
        return dist[n - 1][m - 1];
    }
    void dj(vector<vector<int>>& heights, vector<vector<int>>& dist) {
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            minHeap;
        minHeap.push({0, {0, 0}});
        dist[0][0] = 0;
        vector<int> delRow = {-1, 0, 1, 0};
        vector<int> delCol = {0, 1, 0, -1};
        while (!minHeap.empty()) {
            int d = minHeap.top().first;
            int row = minHeap.top().second.first;
            int col = minHeap.top().second.second;
            minHeap.pop();
            for (int i = 0; i < 4; i++) {
                int nRow = delRow[i] + row;
                int nCol = delCol[i] + col;
                if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < m) {
                    int diff = abs(heights[row][col] - heights[nRow][nCol]);
                    int effort = max(diff, dist[row][col]);
                    if (dist[nRow][nCol] > effort) {
                        dist[nRow][nCol] = effort;
                        minHeap.push({effort, {nRow, nCol}});
                    }
                }
            }
        }
    }
};