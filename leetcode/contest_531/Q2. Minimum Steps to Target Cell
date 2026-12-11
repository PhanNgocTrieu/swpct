class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();

        const int INF = INT_MAX;

        // Up, Right, Down, Left
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        int bits[] = {1, 2, 4, 8};

        vector<vector<int>> dist(
            m, vector<int>(n, INF)
        );

        queue<pair<int, int>> q;

        // 1. Find all valid entry cells
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {

                for (int d = 0; d < 4; ++d) {
                    int nr = r + dr[d];
                    int nc = c + dc[d];

                    // Direction is open and points outside
                    if ((grid[r][c] & bits[d]) &&
                        (nr < 0 || nr >= m ||
                         nc < 0 || nc >= n)) {

                        if (dist[r][c] == INF) {
                            dist[r][c] = 1;
                            q.push({r, c});
                        }
                    }
                }
            }
        }

        // 2. Multi-source BFS
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            // Target reached
            if (r == target[0] && c == target[1]) {
                return dist[r][c];
            }

            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d];
                int nc = c + dc[d];

                // Check boundary
                if (nr < 0 || nr >= m ||
                    nc < 0 || nc >= n) {
                    continue;
                }

                // Check open direction
                if (!(grid[r][c] & bits[d])) {
                    continue;
                }

                // Already visited
                if (dist[nr][nc] != INF) {
                    continue;
                }

                dist[nr][nc] = dist[r][c] + 1;
                q.push({nr, nc});
            }
        }

        return -1;
    }
};
