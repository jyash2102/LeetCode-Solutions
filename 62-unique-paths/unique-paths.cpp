class Solution {
public:
    int recur(int row,int col,int m,int n,vector<vector<int>>& dp){
        if(row<0 || row>=m || col<0 || col>=n) return 0;
        if(row==m-1 && col==n-1) return 1;
        if(dp[row][col]!=-1) return dp[row][col];
        int down=recur(row+1,col,m,n,dp);
        int right=recur(row,col+1,m,n,dp);
        return dp[row][col]=down+right;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m+1,vector<int>(n+1,-1));
        return recur(0,0,m,n,dp);
    }
};