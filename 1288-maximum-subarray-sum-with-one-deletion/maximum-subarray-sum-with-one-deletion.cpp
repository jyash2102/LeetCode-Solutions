class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        vector<int> dp0(n,0);
        vector<int> dp1(n,0);
        dp0[0]=arr[0];
        dp1[0]=-1e9;
        int ans=max(dp0[0],dp1[0]);
        for(int i=1;i<n;i++){
            dp0[i]=max(arr[i],arr[i]+dp0[i-1]);
            dp1[i]=max(dp0[i-1],arr[i]+dp1[i-1]);
            ans=max({ans,dp0[i],dp1[i]});
        }
        for(int i=0;i<n;i++){
            cout<<dp0[i]<<" ";
        }
        cout<<endl;
        for(int i=0;i<n;i++){
            cout<<dp1[i]<<" ";
        }
        return ans;
    }
};