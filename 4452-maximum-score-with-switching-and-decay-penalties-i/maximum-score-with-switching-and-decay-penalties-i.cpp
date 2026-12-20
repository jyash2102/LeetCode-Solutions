class Solution {
#define ll long long  
public:
    ll recur(int idx,int prev,int k,vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay,vector<vector<vector<ll>>>& dp){
        int n = events.size();
        if(idx>=n) return 0;
        if(dp[idx][prev][k]!=LLONG_MIN) return dp[idx][prev][k];
        ll maxi=LLONG_MIN;
        for(int i=0;i<3;i++){
            ll p;
            int newk;
            if(prev==i){
                p=1LL*decay[i]*k;
                newk=k+1;
            }
            else{
                p=transitionCost[prev][i];
                newk=1;
            }
            ll score=events[idx][i]-p;
            score+=recur(idx+1,i,newk,events,transitionCost,decay,dp);
            maxi=max(score,maxi);
        }
        return dp[idx][prev][k]=maxi;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        vector<vector<vector<ll>>> dp(n+1,vector<vector<ll>>(3,vector<ll>(n+1,LLONG_MIN)));
        ll ans=LLONG_MIN;
        int idx=-1;
        int maxi=INT_MIN;
        for(int i=0;i<3;i++){
            ll score=events[0][i];
            score+=recur(1,i,1,events,transitionCost,decay,dp);
            ans=max(ans,score);
        }
        return ans;
    }
};