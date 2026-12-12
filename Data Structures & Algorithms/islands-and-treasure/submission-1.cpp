class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>> q;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 0) {
                    q.push({i,j});
                }
            }
        }

        int drow[] = {1,0,-1,0};
        int dcol[] = {0,-1,0,1};

        while(!q.empty()) {

            int i = q.front().first;
            int j = q.front().second;
            q.pop();

            for(int k = 0; k < 4; k++) {

                int nrow = i + drow[k];
                int ncol = j + dcol[k];

                if(nrow >= 0 && nrow < n &&
                   ncol >= 0 && ncol < m &&
                   grid[nrow][ncol] == INT_MAX) {

                    grid[nrow][ncol] = grid[i][j] + 1;

                    q.push({nrow,ncol});
                }
            }
        }
    }
};