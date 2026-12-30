class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n,vector<int>(m,0));
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if (matrix[i][j]=='1'){
                    int up=0,left=0,diag=0;
                    if(i-1>=0) up=dp[i-1][j];
                    if(j-1>=0) left=dp[i][j-1];
                    if(i-1>=0 && j-1>=0) diag=dp[i-1][j-1];
                    dp[i][j]=1+min({up,left,diag});
                }
                else dp[i][j]=0;
                ans=max(ans,dp[i][j]);
                cout<<dp[i][j]<<" ";
            }
            cout<<endl;
        }
        return ans*ans;
    }
};