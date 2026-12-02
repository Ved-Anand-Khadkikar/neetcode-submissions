class Solution {
   public:
    int n, m;
    int numIslands(vector<vector<char>>& grid) {
        n = grid.size();
        m = grid[0].size();
        int count = 0;
        vector<vector<int>> visited(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (visited[i][j] == 0 && grid[i][j] == '1') {
                    bfs(grid, visited, i, j);
                    count++;
                }
            }
        }
        return count;
    }
    void bfs(vector<vector<char>>& grid, vector<vector<int>>& visited, int row, int col) {
        visited[row][col] = 1;
        queue<pair<int, int>> q;
        q.push({row, col});
        while (!q.empty()) {
            row = q.front().first;
            col = q.front().second;
            q.pop();
            check(q, visited, grid, row, col);
        }
    }
    void check(queue<pair<int, int>>& q, vector<vector<int>>& visited, vector<vector<char>>& grid,
               int row, int col) {
        // up
        if (row - 1 >= 0 && visited[row - 1][col] == 0 && grid[row - 1][col] == '1') {
            visited[row - 1][col] = 1;
            q.push({row - 1, col});
        }
        /*rightUpDiagonal
        if (row - 1 >= 0 && col + 1 < m && visited[row - 1][col + 1] == 0 &&
            grid[row - 1][col + 1] == '1') {
            visited[row - 1][col + 1] = 1;
            q.push({row - 1, col + 1});
        }*/
        // right
        if (row < n && col + 1 < m && visited[row][col + 1] == 0 && grid[row][col + 1] == '1') {
            visited[row][col + 1] = 1;
            q.push({row, col + 1});
        }
        /* rightBottomDiagonal
        if (row + 1 < n && col + 1 < m && visited[row + 1][col + 1] == 0 &&
            grid[row + 1][col + 1] == '1') {
            visited[row + 1][col + 1] = 1;
            q.push({row + 1, col + 1});
        }*/
        // down
        if (row + 1 < n && col < m && visited[row + 1][col] == 0 && grid[row + 1][col] == '1') {
            visited[row + 1][col] = 1;
            q.push({row + 1, col});
        }
        /* leftBottomDiagonal
        if (row + 1 < n && col - 1 >= 0 && visited[row + 1][col - 1] == 0 &&
            grid[row + 1][col - 1] == '1') {
            visited[row + 1][col - 1] = 1;
            q.push({row + 1, col - 1});
        }*/
        // left
        if (row >= 0 && col - 1 >= 0 && visited[row][col - 1] == 0 && grid[row][col - 1] == '1') {
            visited[row][col - 1] = 1;
            q.push({row, col - 1});
        }
        /* leftUpDiagonal
        if (row - 1 >= 0 && col - 1 >= 0 && visited[row - 1][col - 1] == 0 &&
            grid[row - 1][col - 1] == '1') {
            visited[row - 1][col - 1] = 1;
            q.push({row - 1, col - 1});
        }*/
    }
};
