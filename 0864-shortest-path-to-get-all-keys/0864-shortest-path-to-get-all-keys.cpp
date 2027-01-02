
class Solution {
public:
    int shortestPathAllKeys(vector<string>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        int sr = 0, sc = 0;
        int target = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] >= 'a' && grid[i][j] <= 'f') {
                    target |= (1 << (grid[i][j] - 'a'));
                }

                if(grid[i][j] == '@') {
                    sr = i;
                    sc = j;
                }
            }
        }

        if(target == 0) return 0;

        queue<tuple<int,int,int,int>> q;

        vector<vector<vector<int>>> vis(
            n, vector<vector<int>>(m, vector<int>(64, 0))
        );

        // mask, distance, row, col
        q.push({0, 0, sr, sc});
        vis[sr][sc][0] = 1;

        vector<int> delrow = {-1, 0, 1, 0};
        vector<int> delcol = {0, 1, 0, -1};

        while(!q.empty()) {

            auto [mask, t, row, col] = q.front();
            q.pop();

            if(mask == target)
                return t;

            for(int k = 0; k < 4; k++) {

                int nrow = row + delrow[k];
                int ncol = col + delcol[k];

                if(nrow < 0 || ncol < 0 ||
                   nrow >= n || ncol >= m ||
                   grid[nrow][ncol] == '#')
                    continue;

                int newMask = mask;
                char ch = grid[nrow][ncol];

                // Collect key
                if(ch >= 'a' && ch <= 'f') {
                    int bit = ch - 'a';
                    newMask |= (1 << bit);
                }

                // Check door
                else if(ch >= 'A' && ch <= 'F') {
                    int bit = ch - 'A';

                    if(!(mask & (1 << bit)))
                        continue;
                }

                if(!vis[nrow][ncol][newMask]) {

                    vis[nrow][ncol][newMask] = 1;

                    q.push({
                        newMask, t + 1, nrow, ncol
                    });
                }
            }
        }

        return -1;
    }
};
