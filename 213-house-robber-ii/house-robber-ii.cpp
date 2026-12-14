class Solution {
public:
    int space1(vector<int>& nums){
        int n = nums.size();
        int prev1=0;
        int prev2=0;
        for(int i=n-1;i>=1;i--){
            int notrob=prev2;
            int rob=prev1 + nums[i];
            int curr=max(rob,notrob);
            prev1=prev2;
            prev2=curr;
        }
        return prev2;
    }
    int space2(vector<int>& nums){
        int n = nums.size();
        int prev1=0;
        int prev2=0;
        for(int i=n-2;i>=0;i--){
            int notrob=prev2;
            int rob=prev1 + nums[i];
            int curr=max(rob,notrob);
            prev1=prev2;
            prev2=curr;
        }
        return prev2;
    }
    int rob(vector<int>& nums) {
        if(nums.size()==1) return nums[0]; 
        return max(space1(nums),space2(nums));
    }
};