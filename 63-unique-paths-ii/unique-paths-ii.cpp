class Solution {
public:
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
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>> dp(m+1,vector<int>(n+1,-1));
        return recur(0,0,obstacleGrid,dp);
    }
};