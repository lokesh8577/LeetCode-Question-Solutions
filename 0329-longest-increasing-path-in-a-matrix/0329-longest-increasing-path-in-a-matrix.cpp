class Solution {
public:
    int Solve(int i, int j, vector<vector<int>>& matrix,
              vector<vector<int>>& dp) {

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int ans = 1;

        // Up
        if (i - 1 >= 0 && matrix[i - 1][j] > matrix[i][j]) {
            ans = max(ans, 1 + Solve(i - 1, j, matrix, dp));
        }

        // Down
        if (i + 1 < matrix.size() && matrix[i + 1][j] > matrix[i][j]) {
            ans = max(ans, 1 + Solve(i + 1, j, matrix, dp));
        }

        // Right
        if (j + 1 < matrix[0].size() && matrix[i][j + 1] > matrix[i][j]) {
            ans = max(ans, 1 + Solve(i, j + 1, matrix, dp));
        }

        // Left
        if (j - 1 >= 0 && matrix[i][j - 1] > matrix[i][j]) {
            ans = max(ans, 1 + Solve(i, j - 1, matrix, dp));
        }

        return dp[i][j] = ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m, -1));

        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                ans = max(ans, Solve(i, j, matrix, dp));
            }
        }

        return ans;
    }
};