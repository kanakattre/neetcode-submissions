class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& o) {
        int m=o.size();
        int n=o[0].size();
        vector<vector<int>>dp(m+1,vector<int>(n+1,0));
        if(o[m-1][n-1]==1 || o[0][0]==1)
        return 0;
         dp[m-1][n-1]=1;
         

        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
          if(i==m-1 && j==n-1)
          continue;
                if(i+1<m && o[i+1][j]!=1)
                dp[i][j]+=dp[i+1][j];
                if(j+1<n && o[i][j+1]!=1)
                dp[i][j]+=dp[i][j+1];

            }
        }
        return dp[0][0];
    }
};