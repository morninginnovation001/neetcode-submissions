
class Solution {
private:
    int rows, cols;

        int dfs(vector<vector<int>>& grid, int r, int c) {

                // Boundary and water check
                        if (r < 0 || c < 0 ||
                                    r >= rows || c >= cols ||
                                                grid[r][c] == 0) {
                                                            return 0;
                                                                    }

                                                                            // Mark current cell as visited
                                                                                    grid[r][c] = 0;

                                                                                            // Count current land cell
                                                                                                    int area = 1;

                                                                                                            // Explore four directions
                                                                                                                    area += dfs(grid, r - 1, c); // Up
                                                                                                                            area += dfs(grid, r + 1, c); // Down
                                                                                                                                    area += dfs(grid, r, c - 1); // Left
                                                                                                                                            area += dfs(grid, r, c + 1); // Right

                                                                                                                                                    return area;
                                                                                                                                                        }

                                                                                                                                                        public:
                                                                                                                                                            int maxAreaOfIsland(vector<vector<int>>& grid) {

                                                                                                                                                                    rows = grid.size();
                                                                                                                                                                            cols = grid[0].size();

                                                                                                                                                                                    int maxArea = 0;

                                                                                                                                                                                            for (int i = 0; i < rows; i++) {
                                                                                                                                                                                                        for (int j = 0; j < cols; j++) {

                                                                                                                                                                                                                        if (grid[i][j] == 1) {

                                                                                                                                                                                                                                            int currentArea = dfs(grid, i, j);

                                                                                                                                                                                                                                                                maxArea = max(maxArea, currentArea);
                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                                            return maxArea;
                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                };
                                                                                                                                                                                                                                                                                                                
