class Solution {
   public:
    int n, m;
    int numEnclaves(vector<vector<int>>& grid) {
        int cnt = 0;
        n = grid.size();
        m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        queue<pair<int, int>> q;
        for (int j = 0; j < m; j++) {
            if (grid[0][j] == 1) {
                visited[0][j] = 1;
                q.push({0, j});
            }
            if (grid[n - 1][j] == 1) {
                visited[n - 1][j] = 1;
                q.push({n - 1, j});
            }
        }
        for (int i = 0; i < n; i++) {
            if (grid[i][0] == 1) {
                visited[i][0] = 1;
                q.push({i, 0});
            }
            if (grid[i][m - 1] == 1) {
                visited[i][m - 1] = 1;
                q.push({i, m - 1});
            }
        }
        bfs(grid, visited, q);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && visited[i][j] == 0) {
                    cnt++;
                }
            }
        }
        return cnt;
    }
    void bfs(vector<vector<int>>& grid, vector<vector<int>>& visited, queue<pair<int, int>>& q) {
        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};
        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nRow = delRow[i] + row;
                int nCol = delCol[i] + col;
                if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < m && visited[nRow][nCol] != 1 &&
                    grid[nRow][nCol] == 1) {
                    visited[nRow][nCol] = 1;
                    q.push({nRow, nCol});
                }
            }
        }
    }
};