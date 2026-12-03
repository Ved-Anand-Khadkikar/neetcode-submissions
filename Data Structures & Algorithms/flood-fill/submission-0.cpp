class Solution {
   public:
    int n, m;
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> temp;
        n = image.size();
        m = image[0].size();
        temp = image;
        set<pair<int, int>> st;
        int initialColor = image[sr][sc];
        dfs(temp, sr, sc, initialColor, color, st);
        return temp;
    }
    void dfs(vector<vector<int>>& temp, int row, int col, int initialColor, int color,
             set<pair<int, int>>& st) {
        st.insert({row, col});
        temp[row][col] = color;
        // up
        if (row - 1 >= 0 && col >= 0 && st.find({row - 1, col}) == st.end() &&
            temp[row - 1][col] == initialColor) {
            dfs(temp, row - 1, col, initialColor, color, st);
        }
        // right
        if (row >= 0 && col + 1 < m && st.find({row, col + 1}) == st.end() &&
            temp[row][col + 1] == initialColor) {
            dfs(temp, row, col + 1, initialColor, color, st);
        }
        // down
        if (row + 1 < n && col >= 0 && st.find({row + 1, col}) == st.end() &&
            temp[row + 1][col] == initialColor) {
            dfs(temp, row + 1, col, initialColor, color, st);
        }
        // left
        if (row >= 0 && col - 1 >= 0 && st.find({row, col - 1}) == st.end() &&
            temp[row][col - 1] == initialColor) {
            dfs(temp, row, col - 1, initialColor, color, st);
        }
    }
};