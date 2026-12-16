class Solution {
public:
    void bfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int n,
             int m) {
        int a = grid.size();
        int b = grid[0].size();
        queue<pair<int, int>> q;
        visited[n][m] = true;
        q.push({n, m});
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, -1, 0, 1};
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i];
                int nc = c + dc[i];
                if (nr < 0 || nc < 0 || nr >= a || nc >= b)
                    continue;
                if (grid[nr][nc] == '1' && !visited[nr][nc]) {
                    visited[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty()) {
            return 0;
        }
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        int icnt = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1' && !visited[i][j]) {
                    ++icnt;
                    bfs(grid, visited, i, j);
                }
            }
        }
        return icnt;
    }
};