class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int i=0,j=n-1;
        int ans=0;
        while(i<=j){
            while(j>0 && nums[j]==val) j--;
            if(nums[i]==val){
                swap(nums[i],nums[j]);
                j--;
            }
            else{
                i++;
                ans++;
            }
        }
        return ans;
    }
};