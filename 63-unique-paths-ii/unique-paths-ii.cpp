class Solution {
public:
    using ll = long long;
    int recur(int row,int col,vector<vector<int>>& mat,vector<vector<int>>& dp){
        int m = mat.size();
        int n = mat[0].size();
        if(row<0 || row>=m || col<0 || col>=n || mat[row][col]==1) return 0;
        if(row==m-1 && col==n-1) return 1;
        if(dp[row][col]!=-1) return dp[row][col];
        int down=recur(row+1,col,mat,dp);
        int right=recur(row,col+1,mat,dp);
        return dp[row][col]=down+right;
    }
    int tab(vector<vector<int>>& mat){
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<ll>> dp(m+1,vector<ll>(n+1,0));
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                if(mat[i][j]==1) dp[i][j]=0; 
                else if(i==m-1 && j==n-1) dp[i][j]=1;
                else{
                ll down=dp[i+1][j];
                ll right=dp[i][j+1];
                dp[i][j]=down+right;
                }
            }
        }
        return dp[0][0];
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>> dp(m+1,vector<int>(n+1,-1));
        return tab(obstacleGrid);
    }
};