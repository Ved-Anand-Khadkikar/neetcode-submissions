class Solution {
   public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        if (grid[0][0] == 0) {
            dist[0][0] = 0;
            dfs(grid, dist, 0, 0, n);
        }
        return dist[n - 1][n - 1] == INT_MAX ? -1 : dist[n - 1][n - 1] + 1;
    }
    void dfs(vector<vector<int>>& grid, vector<vector<int>>& dist, int row, int col, int n) {
        if (row == n - 1 && col == n - 1) {
            return;
        }
        vector<int> delRow = {-1, -1, 0, 1, 1, 1, 0, -1};
        vector<int> delCol = {0, 1, 1, 1, 0, -1, -1, -1};
        for (int i = 0; i < 8; i++) {
            int nRow = delRow[i] + row;
            int nCol = delCol[i] + col;
            if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < n && grid[nRow][nCol] == 0 &&
                dist[nRow][nCol] > dist[row][col] + 1) {
                dist[nRow][nCol] = dist[row][col] + 1;
                dfs(grid, dist, nRow, nCol, n);
            }
        }
    }
};