class Solution {
public:
    vector<vector<int>> dp;
    int recur(int row,int col,vector<vector<int>>& matrix){
        int n = matrix.size();
        int m = matrix[0].size();
        if(col<0 || col>=m) return 1e9;
        if(row>=n) return 0;
        if(dp[row][col]!=INT_MAX) return dp[row][col];
        int left=matrix[row][col]+recur(row+1,col-1,matrix);
        int down=matrix[row][col]+recur(row+1,col,matrix);
        int right=matrix[row][col]+recur(row+1,col+1,matrix);
        return dp[row][col]=min({left,down,right});
    }
    int tab(vector<vector<int>>& matrix){
        int n = matrix.size();
        int m = matrix[0].size();
        for(int i=0;i<m;i++) dp[n][i]=0;
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<m;j++){
                int left=INT_MAX,right=INT_MAX,down=INT_MAX;
                if(j-1>=0) left=matrix[i][j]+dp[i+1][j-1];
                down=matrix[i][j]+dp[i+1][j];
                if(j+1<m) right=matrix[i][j]+dp[i+1][j+1];
                dp[i][j]=min({left,down,right});
            }
        }
        return *min_element(dp[0].begin(), dp[0].end());
    }
    int space(vector<vector<int>>& matrix){
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> prev(matrix[n-1].begin(),matrix[n-1].end());
        for(int i=n-2;i>=0;i--){
            vector<int> curr;
            for(int j=0;j<m;j++){
                int left=INT_MAX,right=INT_MAX,down=INT_MAX;
                if(j-1>=0) left=matrix[i][j]+prev[j-1];
                down=matrix[i][j]+prev[j];
                if(j+1<m) right=matrix[i][j]+prev[j+1];
                curr.push_back(min({left,down,right}));
            }
            prev=curr;
        }
        return *min_element(prev.begin(), prev.end());
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        dp.assign(n+1,vector<int>(m+1,INT_MAX));
        // int ans=INT_MAX;
        // for(int i=0;i<n;i++){
        //     ans=min(ans,recur(0,i,matrix));
        // }
        return space(matrix);
    }
};