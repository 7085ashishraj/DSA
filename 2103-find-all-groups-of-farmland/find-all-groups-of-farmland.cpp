class Solution {
public:
    int m;
    int n;

    vector<vector<int>> result;
    vector<vector<int>> directions{{0,1}, {0,-1}, {1,0},{-1,0}};

    void dfs(vector<vector<int>> &land, int i, int j, int& bottomRow, int&bottomCol){
        land[i][j] = 0; //marking visited
        bottomRow = max(bottomRow, i);
        bottomCol = max(bottomCol, j);

        for(auto &dir : directions){
            int newRow = i+dir[0];
            int newCol = j+dir[1];

            if(newRow >= 0 && newRow < m && newCol >= 0 && newCol < n
            && land[newRow][newCol] == 1){
                dfs(land, newRow, newCol, bottomRow, bottomCol);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j] == 1){
                    int topRow = i;
                    int topCol = j;
                    int bottomRow = -1;
                    int bottomCol = -1;

                    dfs(land, i, j, bottomRow, bottomCol);
                    result.push_back({topRow,topCol,bottomRow,bottomCol});
                }
            }
        }
        return result;
    }
};