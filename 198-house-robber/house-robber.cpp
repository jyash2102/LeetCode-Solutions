class Solution {
public:
    int recur(int idx,vector<int>& nums,vector<int>& dp){
        int n = nums.size();
        if(idx>=n) return 0;
        if(dp[idx]!=-1) return dp[idx];
        int notrob=recur(idx+1,nums,dp);
        int rob=recur(idx+2,nums,dp) + nums[idx];
        return dp[idx]=max(rob,notrob);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1,-1);
        return recur(0,nums,dp);
    }
};