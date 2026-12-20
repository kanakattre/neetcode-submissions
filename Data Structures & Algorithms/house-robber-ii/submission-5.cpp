class Solution {
public:

int f(int s,int n,vector<int> & nums){

int len = n - s + 1;
    vector<int>dp(nums.size()+1);
    if(len==0)
    return 0;
    if(len==1)
    return nums[s];
   
      
    dp[n]=nums[n];
        dp[n-1]=max(nums[n],nums[n-1]);
        
        for(int i=n-2;i>=s;i--){

            dp[i]=max(nums[i]+dp[i+2],dp[i+1]);
            
        }
        return dp[s];
}
    int rob(vector<int>& nums) {
          int n=nums.size();
         if(n==1)
    return nums[0];
    if(n==0)
    return 0;


  
return max(f(0,n-2,nums),f(1,n-1,nums));


        
    }
};
