class Solution {
   public:
    int n, m;
    int minimumEffortPath(vector<vector<int>>& heights) {
        int minEffort = INT_MAX;
        n = heights.size();
        m = heights[0].size();
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        bfs(heights, dist, 0, 0);
        return dist[n - 1][m - 1];
    }
    void bfs(vector<vector<int>>& heights, vector<vector<int>>& dist, int row, int col) {
        queue<pair<int, int>> q;
        q.push({row, col});
        dist[0][0] = 0;
        vector<int> delRow = {-1, 0, 1, 0};
        vector<int> delCol = {0, 1, 0, -1};
        while (!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nRow = delRow[i] + r;
                int nCol = delCol[i] + c;
                if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < m) {
                    int diff = abs(heights[nRow][nCol] - heights[r][c]);
                    int effort = max(dist[r][c], diff);
                    if (dist[nRow][nCol] > effort) {
                        dist[nRow][nCol] = effort;
                        q.push({nRow, nCol});
                    }
                }
            }
        }
    }
};