class Solution {
   public:
    int n, m;
    void islandsAndTreasure(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        queue<vector<int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }
        bfs(grid, q);
    }
    void bfs(vector<vector<int>>& grid, queue<vector<int>>& q) {
        vector<int> delRow = {-1, 0, 1, 0};
        vector<int> delCol = {0, 1, 0, -1};

        while (!q.empty()) {
            int row = q.front()[0];
            int col = q.front()[1];
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nRow = delRow[i] + row;
                int nCol = delCol[i] + col;
                if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < m && grid[nRow][nCol] == INT_MAX) {
                    grid[nRow][nCol] = min(grid[nRow][nCol], grid[row][col] + 1);
                    q.push({nRow, nCol});
                }
            }
        }
    }
};
