class Solution {
public:

    // int fibon(int n, vector<int>& dp){
    //     if(n<=1) return n;

    //     //already calculated 
    //     if(dp[n] != -1) return dp[n];
    
    //     dp[n] = fibon(n-1,dp) + fibon(n-2,dp);
    //     return dp[n];
    // }
    int fib(int n) {
        // vector<int> dp(n+1,-1);
        // return fibon(n,dp);

        if(n<=1) return n;
        vector<int> dp(n+1,-1);
        dp[0] = 0;
        dp[1] = 1;
        for(int i=2;i<=n;i++){
            dp[i] = dp[i-1] + dp[i-2];
        }
        
        return dp[n];
        
    }
};