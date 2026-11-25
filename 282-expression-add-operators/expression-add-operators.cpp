class Solution {
#define ll long long 
public:
    string op="+-*";
    vector<string> ans;
    void recur(int idx,string& num,ll target,string v,ll sum,ll last){
        int n = num.length();
        if(idx==n){
            if(sum==target){
                ans.push_back(v);
                return;
            }
        }
        for(int i=idx;i<n;i++){
            if(i>idx && num[idx]=='0') break;
            string curr=num.substr(idx,i-idx+1);
            long long val = stoll(curr);      
            if(idx==0) recur(i+1,num,target,curr,val,val);
            else{
                for(int j=0;j<op.length();j++){
                    string nv = v + op[j] + curr;   
                    if(op[j]=='+') recur(i+1,num,target,nv,sum+val,val);
                    else if(op[j]=='-') recur(i+1,num,target,nv,sum-val,-val);
                    else{
                        recur(i+1,num,target,nv,(sum-last)+(val*last),last*val);
                    }
                }
            }
        }
    }
    vector<string> addOperators(string num, int target) {
        recur(0,num,target,"",0,0);
        return ans;
    }
};