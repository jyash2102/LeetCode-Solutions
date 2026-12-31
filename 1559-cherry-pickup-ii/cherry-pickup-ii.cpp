class Solution {
public:
    vector<vector<vector<int>>> dp;
    int recur(int row,int col1,int col2,vector<vector<int>>& grid){
        int n = grid.size();
        int m = grid[0].size();
        if(row>=n) return 0;
        if(col1<0 || col1>=m || col2<0 || col2>=m) return 0;
        if(dp[row][col1][col2]!=-1) return dp[row][col1][col2];
        int curr;
        if(col1==col2) curr=grid[row][col1];
        else curr=grid[row][col1]+grid[row][col2];
        int ans=0;
        for(int i=-1;i<=1;i++){
            for(int j=-1;j<=1;j++){
                ans=max(ans,curr+recur(row+1,col1+i,col2+j,grid));
            }
        }
        return dp[row][col1][col2]=ans;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        dp.assign(n,vector<vector<int>>(m,vector<int>(m,-1)));
        return recur(0,0,m-1,grid);
    }
};