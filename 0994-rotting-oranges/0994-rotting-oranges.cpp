class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int rcnt = 0,fresh=0;
        queue<pair<int, int>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if(grid[i][j]==1)fresh++;
                if (grid[i][j] == 2) {
                    q.push({i, j});
                }
            }
        }
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, -1, 0, 1};
        while (!q.empty()) {
            int k=q.size();
            for (int j = 0; j < k; j++) {
                auto [row, col] = q.front();
                q.pop();
                for (int i = 0; i < 4; i++) {
                    int nr = row + dr[i];
                    int nc = col + dc[i];
                    if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                        grid[nr][nc] == 1) {
                        grid[nr][nc] = 2;
                        q.push({nr, nc});
                        fresh--;
                    }
                }
            }
            rcnt++;
        }
        return fresh == 0 ? max(0, rcnt - 1) : -1;;
    }
};