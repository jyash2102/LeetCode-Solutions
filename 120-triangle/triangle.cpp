class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<int> prev(triangle[n-1].begin(),triangle[n-1].end());
        int size=n-1;
        for(int i=n-2;i>=0;i--){
            vector<int> curr;
            for(int j=0;j<size;j++){
                int right=INT_MAX,down=INT_MAX;
                down=triangle[i][j]+prev[j];
                right=triangle[i][j]+prev[j+1];
                curr.push_back(min(down,right));
            }
            size--;
            prev=curr;
        }
        return prev[0];
    }
};