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
    int tab(int m, int n){
    vector<vector<int>> dp(m+1, vector<int>(n+1, 0));
    for(int i = m-1; i >= 0; i--){
        for(int j = n-1; j >= 0; j--){
            if(i == m-1 && j == n-1){ dp[i][j] = 1; continue; }
            dp[i][j] = dp[i+1][j] + dp[i][j+1];
        }
    }
    return dp[0][0];
    }
    int space(int m ,int n){
        vector<int> prev(n,0);
        for(int i = m-1; i >= 0; i--){
            vector<int> curr(n,0);
            for(int j = n-1; j >= 0; j--){
                if(i == m-1 && j == n-1){
                    curr[j]=1;
                    continue;
                }
                int right=0,down=0;
                if(j+1<n) right=curr[j+1];
                curr[j]=prev[j]+right;
            }
            prev=curr;
        }
        return prev[0];
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m+1,vector<int>(n+1,-1));
        return space(m,n);
    }
};