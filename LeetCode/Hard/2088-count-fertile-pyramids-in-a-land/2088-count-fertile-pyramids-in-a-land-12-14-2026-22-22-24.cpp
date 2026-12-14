class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        size_t n = grid[0].size(), m = grid.size();
        int output = 0;
        std::vector<std::vector<int>> dp(m, std::vector<int>(n, 0));
        // upper apex pyramid
        for (size_t i = m - 1; i > 0; --i) {
            for (size_t j = 1; j < n - 1; ++j) {
                if (!grid[i - 1][j]) continue;
                dp[i - 1][j] = std::min({dp[i][j - 1], dp[i][j], dp[i][j + 1]}) + std::min({grid[i][j - 1], grid[i][j], grid[i][j + 1]});
                output += dp[i - 1][j];
            }
        }
        for (std::vector<int>& row : dp) std::fill(row.begin(), row.end(), 0);
        // lower aper pyramid
        for (size_t i = 1; i < m; ++i) {
            for (size_t j = 1; j < n - 1; ++j) {
                if (!grid[i][j]) continue;
                dp[i][j] = std::min({dp[i - 1][j - 1], dp[i - 1][j], dp[i - 1][j + 1]}) + std::min({grid[i - 1][j - 1], grid[i - 1][j], grid[i - 1][j + 1]});
                output += dp[i][j];
            }
        }
        return output;
    }
};