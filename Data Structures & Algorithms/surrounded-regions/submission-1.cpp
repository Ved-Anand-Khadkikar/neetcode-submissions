class Solution {
   public:
    int n, m;
    void solve(vector<vector<char>>& board) {
        n = board.size();
        m = board[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));

        for (int j = 0; j < m; j++) {
            if (visited[0][j] == 0 && board[0][j] == 'O') {
                dfs(board, visited, 0, j);
            }
            if (visited[n - 1][j] == 0 && board[n - 1][j] == 'O') {
                dfs(board, visited, n - 1, j);
            }
        }
        for (int i = 0; i < n; i++) {
            if (visited[i][0] == 0 && board[i][0] == 'O') {
                dfs(board, visited, i, 0);
            }
            if (visited[i][m - 1] == 0 && board[i][m - 1] == 'O') {
                dfs(board, visited, i, m - 1);
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (visited[i][j] == 0 && board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
            }
        }
    }
    void dfs(vector<vector<char>>& board, vector<vector<int>>& visited, int row, int col) {
        visited[row][col] = 1;
        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nRow = delRow[i] + row;
            int nCol = delCol[i] + col;
            if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < m && visited[nRow][nCol] == 0 &&
                board[nRow][nCol] == 'O') {
                dfs(board, visited, nRow, nCol);
            }
        }
    }
};
