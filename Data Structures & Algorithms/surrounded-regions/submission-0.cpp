class Solution {
    public:

        int m, n;

            void dfs(int r, int c, vector<vector<char>>& board) {

                    // Boundary check
                            if (r < 0 || c < 0 || r >= m || c >= n) {
                                        return;
                                                }

                                                        // Stop if not O
                                                                if (board[r][c] != 'O') {
                                                                            return;
                                                                                    }

                                                                                            // Mark this O as safe
                                                                                                    board[r][c] = '#';

                                                                                                            // Explore four directions
                                                                                                                    dfs(r - 1, c, board); // Up
                                                                                                                            dfs(r + 1, c, board); // Down
                                                                                                                                    dfs(r, c - 1, board); // Left
                                                                                                                                            dfs(r, c + 1, board); // Right
                                                                                                                                                }

                                                                                                                                                    void solve(vector<vector<char>>& board) {

                                                                                                                                                            m = board.size();
                                                                                                                                                                    n = board[0].size();

                                                                                                                                                                            // Step 1: First and last columns
                                                                                                                                                                                    for (int i = 0; i < m; i++) {

                                                                                                                                                                                                if (board[i][0] == 'O') {
                                                                                                                                                                                                                dfs(i, 0, board);
                                                                                                                                                                                                                            }

                                                                                                                                                                                                                                        if (board[i][n - 1] == 'O') {
                                                                                                                                                                                                                                                        dfs(i, n - 1, board);
                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                            }

                                                                                                                                                                                                                                                                                    // Step 2: First and last rows
                                                                                                                                                                                                                                                                                            for (int j = 0; j < n; j++) {

                                                                                                                                                                                                                                                                                                        if (board[0][j] == 'O') {
                                                                                                                                                                                                                                                                                                                        dfs(0, j, board);
                                                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                                                                                if (board[m - 1][j] == 'O') {
                                                                                                                                                                                                                                                                                                                                                                dfs(m - 1, j, board);
                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                                                                                                                            // Step 3: Convert remaining O to X
                                                                                                                                                                                                                                                                                                                                                                                                    // Restore safe cells (#) to O
                                                                                                                                                                                                                                                                                                                                                                                                            for (int i = 0; i < m; i++) {
                                                                                                                                                                                                                                                                                                                                                                                                                        for (int j = 0; j < n; j++) {

                                                                                                                                                                                                                                                                                                                                                                                                                                        if (board[i][j] == 'O') {
                                                                                                                                                                                                                                                                                                                                                                                                                                                            board[i][j] = 'X';
                                                                                                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            else if (board[i][j] == '#') {
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                board[i][j] = 'O';
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        };

