#define f first
#define s second

class Solution {
public:
    vector<int> x = {1,-1,0,0};
    vector<int> y = {0,0,1,-1};
    int numIslands(vector<vector<char>>& grid) {
        int cnt = 0, n = grid.size(), m = grid[0].size();

        for(int i=0; i<n; i++) {
            for(auto j=0; j<m; j++) {
                if(grid[i][j]!='1') continue;
                bfs(grid, i, j, n, m); cnt++;
            }
        }

        return cnt;
    }

    void bfs(vector<vector<char>>& grid, int i, int j, int n, int m) {
        queue<pair<int,int>> q;
        q.push({i,j});

        while(!q.empty()) {
            pair<int,int> p = q.front(); q.pop();
            grid[p.f][p.s] = 'X';
            for(int i=0; i<4; i++) {
                int X = p.f+x[i], Y = p.s+y[i];
                if(X<n and Y<m and X>=0 and Y>=0 and grid[X][Y]=='1') q.push({X, Y});
            }
        }
    }
};
