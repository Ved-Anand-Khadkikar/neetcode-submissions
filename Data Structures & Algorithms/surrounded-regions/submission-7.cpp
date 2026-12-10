class Solution {
   public:
    int n, m;
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        queue<pair<int, int>> q;

        for (int i = 0; i < n; i++) {
            if (board[i][0] == 'O') {
                visited[i][0] = 1;
                q.push({i, 0});
            }
            if (board[i][m - 1] == 'O') {
                visited[i][m - 1] = 1;
                q.push({i, m - 1});
            }
        }
        for (int j = 0; j < m; j++) {
            if (board[0][j] == 'O') {
                visited[0][j] = 1;
                q.push({0, j});
            }
            if (board[n - 1][j] == 'O') {
                visited[n - 1][j] = 1;
                q.push({n - 1, j});
            }
        }

        vector<int> delRow = {-1, 0, 1, 0};
        vector<int> delCol = {0, 1, 0, -1};

        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nRow = delRow[i] + row;
                int nCol = delCol[i] + col;

                if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < m && visited[nRow][nCol] == 0 &&
                    board[nRow][nCol] == 'O') {
                    visited[nRow][nCol] = 1;
                    q.push({nRow, nCol});
                }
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
};
