class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int islands = 0;
        int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == '1') {
                    islands++;
                    queue<pair<int, int>> q;
                    q.push({r, c});
                    grid[r][c] = '0'; // Mark visited immediately when pushing

                    while (!q.empty()) {
                        auto [currR, currC] = q.front();
                        q.pop();

                        for (auto& d : dirs) {
                            int nr = currR + d[0];
                            int nc = currC + d[1];
                            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == '1') {
                                grid[nr][nc] = '0';
                                q.push({nr, nc});
                            }
                        }
                    }
                }
            }
        }
        return islands;
    }
};