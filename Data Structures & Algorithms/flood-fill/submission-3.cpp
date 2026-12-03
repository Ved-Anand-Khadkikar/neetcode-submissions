class Solution {
   public:
    int n, m;
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> temp;
        n = image.size();
        m = image[0].size();
        temp = image;
        // set<pair<int, int>> st;
        int initialColor = image[sr][sc];
        if (initialColor == color) {
            return image;
        }
        bfs(temp, sr, sc, initialColor, color);
        return temp;
    }
    void bfs(vector<vector<int>>& temp, int row, int col, int initialColor, int color) {
        queue<pair<int, int>> q;
        q.push({row, col});
        temp[row][col] = color;
        while (!q.empty()) {
            row = q.front().first;
            col = q.front().second;
            q.pop();
            // up
            if (row - 1 >= 0 && col >= 0 && temp[row - 1][col] == initialColor) {
                temp[row - 1][col] = color;
                q.push({row - 1, col});
            }
            // right
            if (row >= 0 && col + 1 < m && temp[row][col + 1] == initialColor) {
                temp[row][col + 1] = color;
                q.push({row, col + 1});
            }
            // down
            if (row + 1 < n && col >= 0 && temp[row + 1][col] == initialColor) {
                temp[row + 1][col] = color;
                q.push({row + 1, col});
            }
            // left
            if (row >= 0 && col - 1 >= 0 && temp[row][col - 1] == initialColor) {
                temp[row][col - 1] = color;
                q.push({row, col - 1});
            }
        }
    }
};