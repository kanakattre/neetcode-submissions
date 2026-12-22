class Solution {
public:
 
 int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, -1);

        dp[0] = 0;
        for (int i = 1; i <= amount; i++) {

            int ans = INT_MAX;
            for (int j = 0; j < coins.size(); j++) {
                 if(i>=coins[j])
                ans = min(ans, dp[i - coins[j]]);
            }

            dp[i] = ans == INT_MAX ? INT_MAX : ans + 1;
        }

        return dp[amount]==INT_MAX?-1:dp[amount];
    }
    int numSquares(int n) {

        vector<int>coins;
        for(int i=1;i*i<=10005;i++){
            coins.push_back(i*i);
        }
        return coinChange(coins,n);








        
    }
};