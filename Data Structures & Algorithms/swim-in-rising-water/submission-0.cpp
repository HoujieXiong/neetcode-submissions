class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<pair<int,int>> directions = {
            {1,0}, {-1,0}, {0,1}, {0,-1}
        };

        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<>
        > minHeap;

        vector<vector<bool>> visited(
            n,
            vector<bool>(n, false)
        );

        minHeap.push({grid[0][0], {0,0}});

        while (!minHeap.empty()) {
            auto [time, pos] = minHeap.top();
            minHeap.pop();

            auto [r, c] = pos;

            if (visited[r][c]) {
                continue;
            }

            visited[r][c] = true;

            if (r == n - 1 && c == n - 1) {
                return time;
            }

            for (auto [dr, dc] : directions) {
                int nr = r + dr;
                int nc = c + dc;

                if (nr < 0 || nc < 0 ||
                    nr >= n || nc >= n ||
                    visited[nr][nc]) {
                    continue;
                }

                int nextTime = max(time, grid[nr][nc]);

                minHeap.push({
                    nextTime,
                    {nr, nc}
                });
            }
        }

        return -1;
    }
};