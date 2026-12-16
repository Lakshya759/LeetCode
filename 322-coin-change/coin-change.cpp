class Solution {
public:
long long solve(int amount,vector<int> &coins,vector<int> &dp){
    if(amount==0){
        return 0;
    }
    if(amount<0){
        return INT_MAX;
    }
    if(dp[amount]!=0){
        return dp[amount];
    }
    long long res=INT_MAX;
    for(auto it:coins){
        long long temp=1+solve(amount-it,coins,dp);
        res=min(res,temp);
    }
    return dp[amount]=res;
}
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1);
        long long res=solve(amount,coins,dp);
        
        if(res<INT_MAX){
            return res;
        }

        return -1;
    }
};