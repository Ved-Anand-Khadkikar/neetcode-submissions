class Solution {
   public:
    int n, m;
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        int maxArea = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (visited[i][j] == 0 && grid[i][j] == 1) {
                    maxArea = max(bfs(grid, visited, i, j), maxArea);
                }
            }
        }
        return maxArea;
    }
    int bfs(vector<vector<int>>& grid, vector<vector<int>>& visited, int i, int j) {
        queue<pair<int, int>> q;
        q.push({i, j});
        visited[i][j] = 1;
        int area = 1;
        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};
        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nRow = delRow[i] + row;
                int nCol = delCol[i] + col;
                if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < m && visited[nRow][nCol] == 0 &&
                    grid[nRow][nCol] == 1) {
                    visited[nRow][nCol] = 1;
                    q.push({nRow, nCol});
                    area++;
                }
            }
        }
        return area;
    }
};
