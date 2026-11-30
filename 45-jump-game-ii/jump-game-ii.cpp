class Solution {
public:
    int solve(int ind,vector<int>&a,vector<int> &dp){
        int n=a.size();
        if(ind==n-1){
            return 0;
        }
        if(dp[ind]!=-1){return dp[ind];}
        int res=INT_MAX-1;

        for(int i=1;i<=a[ind];i++){
            if((ind+i)<n){
                int temp=solve(ind+i,a,dp);
                res=min(res,temp);
            }
        }
        return dp[ind]=res+1;
    }
    int jump(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n+1,-1);
        int res=solve(0,nums,dp);
        return res;
    }
};