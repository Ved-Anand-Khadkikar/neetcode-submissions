class Solution {
   public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> dist(n, vector<int>(n, INT_MAX));
        queue<pair<int, int>> q;

        if (grid[0][0] == 1) {
            return -1;
        }
        q.push({0, 0});
        dist[0][0] = 0;
        vector<int> delRow = {-1, -1, 0, 1, 1, 1, 0, -1};
        vector<int> delCol = {0, 1, 1, 1, 0, -1, -1, -1};

        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            if (row == n - 1 && col == n - 1) {
                break;
            }
            for (int i = 0; i < 8; i++) {
                int nRow = delRow[i] + row;
                int nCol = delCol[i] + col;
                if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < n && grid[nRow][nCol] == 0 &&
                    dist[nRow][nCol] > dist[row][col] + 1) {
                    dist[nRow][nCol] = dist[row][col] + 1;
                    q.push({nRow, nCol});
                }
            }
        }
        return dist[n - 1][n - 1] == INT_MAX ? -1 : dist[n - 1][n - 1] + 1;
    }
};