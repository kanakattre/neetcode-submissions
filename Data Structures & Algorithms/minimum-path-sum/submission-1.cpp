class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
   int n=grid.size();
   int m=grid[0].size();
   vector<vector<int>> dp(n+1,vector<int>(m+1,0));


        dp[0][0]=grid[0][0];
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0 && j==0)
                continue;
                int ans=400001;
                if(i-1>=0){
                    ans=min(ans,dp[i-1][j]);
                }
                if(j-1>=0){
                    ans=min(ans,dp[i][j-1]);

                }
                 dp[i][j]=ans+grid[i][j];  
            }
        }
        return dp[n-1][m-1];
        
    }
};