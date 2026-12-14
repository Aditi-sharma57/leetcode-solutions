class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;
        vector<vector<int>>dp(m , vector<int>(n,0));
        for(int i = m-1; i>=0; i--){
            for(int j = 0; j<n; j++){
                if(grid[i][j]==0){
                    dp[i][j]=0;
                }
                else{
                    dp[i][j]=1;
                    if(i+1<m && j-1>=0 && j+1<n){
                        dp[i][j] += min({dp[i+1][j-1], dp[i+1][j], dp[i+1][j+1]});
                    }
                    count += dp[i][j]-1;
                }
            }
        }
        vector<vector<int>>dp2(m, vector<int>(n,0));
        for(int i = 0; i<m; i++){
            for(int j = 0 ; j<n; j++){
                if(grid[i][j]==0){
                    dp[i][j]=0;
                }
                else{
                    dp[i][j]=1;
                    if(i-1>=0 && j-1>=0 && j+1<n){
                        dp[i][j] += min({dp[i-1][j-1], dp[i-1][j], dp[i-1][j+1]});
                    }
                    count += dp[i][j]-1;
                }
            }
        }
        return count;
    }
};