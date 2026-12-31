class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        int prev0=arr[0];
        int prev1=-1e9;
        int ans=max(prev0,prev1);
        for(int i=1;i<n;i++){
            int curr0=max(arr[i],arr[i]+prev0);
            int curr1=max(prev0,arr[i]+prev1);
            ans=max({ans,curr0,curr1});
            prev0=curr0;
            prev1=curr1;
        }
        return ans;
    }
};