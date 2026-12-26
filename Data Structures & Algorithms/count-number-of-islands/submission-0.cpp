
class Solution {
private:
    int rows, cols;

        void dfs(vector<vector<char>>& grid, int r, int c) {

                // Boundary and water check
                        if (r < 0 || c < 0 ||
                                    r >= rows || c >= cols ||
                                                grid[r][c] == '0') {
                                                            return;
                                                                    }

                                                                            // Mark as visited
                                                                                    grid[r][c] = '0';

                                                                                            // Four directions
                                                                                                    dfs(grid, r - 1, c); // Up
                                                                                                            dfs(grid, r + 1, c); // Down
                                                                                                                    dfs(grid, r, c - 1); // Left
                                                                                                                            dfs(grid, r, c + 1); // Right
                                                                                                                                }

                                                                                                                                public:
                                                                                                                                    int numIslands(vector<vector<char>>& grid) {

                                                                                                                                            rows = grid.size();
                                                                                                                                                    cols = grid[0].size();

                                                                                                                                                            int count = 0;

                                                                                                                                                                    for (int i = 0; i < rows; i++) {
                                                                                                                                                                                for (int j = 0; j < cols; j++) {

                                                                                                                                                                                                if (grid[i][j] == '1') {

                                                                                                                                                                                                                    // New island found
                                                                                                                                                                                                                                        count++;

                                                                                                                                                                                                                                                            // Visit entire island
                                                                                                                                                                                                                                                                                dfs(grid, i, j);
                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                                                            return count;
                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                };
                                                                                                                                                                                                                                                                                                                                
