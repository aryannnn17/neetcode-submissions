class Solution {
   public:
    int m, n;
    int peri = 0;
    vector<int> dR = {-1, 0, 1, 0};
    vector<int> dC = {0, 1, 0, -1};
    void helper(int row, int col, vector<vector<int>>& grid) {
        grid[row][col] = -1;
        for (int i = 0; i < 4; i++) {
            int nR = row + dR[i];
            int nC = col + dC[i];
            if (nR < 0 || nR >= n || nC < 0 || nC >= m || grid[nR][nC] == 0) {
                peri += 1;  
            } else if (grid[nR][nC] == 1) {
                helper(nR, nC, grid); 
            }
        }
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    helper(i, j, grid);
                    return peri;
                }
            }
        }
        return 0;
    }
};