class Solution {
   public:
    int n, m;
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        int maxArea = 0;
        vector<vector<int>> visited(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (visited[i][j] == 0 && grid[i][j] == 1) {
                    int area = 0;
                    maxArea = max(dfs(grid, visited, i, j, area), maxArea);
                }
            }
        }
        return maxArea;
    }
    int dfs(vector<vector<int>>& grid, vector<vector<int>>& visited, int row, int col, int& area) {
        visited[row][col] = 1;
        area++;
        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int r = row + delRow[i];
            int c = col + delCol[i];
            if (r >= 0 && r < n && c >= 0 && c < m && visited[r][c] == 0 && grid[r][c] == 1) {
                dfs(grid, visited, r, c, area);
            }
        }
        return area;
    }
};
