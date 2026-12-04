class Solution {
   public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int t = 0;
        queue<pair<int, int>> q;
        int freshCnt = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                } else if (grid[i][j] == 1) {
                    freshCnt++;
                }
            }
        }
        while (!q.empty() && freshCnt > 0) {
            int qsize = q.size();
            for (int i = 0; i < qsize; i++) {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                // up
                if (r - 1 >= 0 && grid[r - 1][c] == 1) {
                    grid[r - 1][c] = 2;
                    q.push({r - 1, c});
                    freshCnt--;
                }
                // right
                if (c + 1 < m && grid[r][c + 1] == 1) {
                    grid[r][c + 1] = 2;
                    q.push({r, c + 1});
                    freshCnt--;
                }
                // down
                if (r + 1 < n && grid[r + 1][c] == 1) {
                    grid[r + 1][c] = 2;
                    q.push({r + 1, c});
                    freshCnt--;
                }
                // left
                if (c - 1 >= 0 && grid[r][c - 1] == 1) {
                    grid[r][c - 1] = 2;
                    q.push({r, c - 1});
                    freshCnt--;
                }
            }
            t++;
        }
        if (freshCnt > 0) {
            return -1;
        }
        return t;
    }
};