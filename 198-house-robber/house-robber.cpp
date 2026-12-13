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
    int tab(vector<int>& nums){
        int n = nums.size();
        vector<int> dp(n+2,0);
        for(int i=n-1;i>=0;i--){
            int notrob=dp[i+1];
            int rob=dp[i+2] + nums[i];
            dp[i]=max(rob,notrob);
        }
        return dp[0];
    }
    int space(vector<int>& nums){
        int n = nums.size();
        int prev1=0;
        int prev2=0;
        for(int i=n-1;i>=0;i--){
            int notrob=prev2;
            int rob=prev1 + nums[i];
            int curr=max(rob,notrob);
            prev1=prev2;
            prev2=curr;
        }
        return prev2;
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1,-1);
        return space(nums);
    }
};