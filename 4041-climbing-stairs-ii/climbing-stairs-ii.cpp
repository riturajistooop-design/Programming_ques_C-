class Solution {
public:
    int helper(int& n,vector<int>& costs,int i,vector<int>& dp){
        if(i<-1) return 10000000;
        if(i==-1) return 0;
        if(dp[i]!=-1) return dp[i];
        int minm = min(helper(n,costs,i-1,dp)+1,min(helper(n,costs,i-2,dp)+4,helper(n,costs,i-3,dp)+9));
        return dp[i] = costs[i] + minm;
    }
    int climbStairs(int n, vector<int>& costs) {
        vector<int> dp(n,-1);
        dp[0] = costs[0]+1;
        return helper(n,costs,n-1,dp);
    }
};