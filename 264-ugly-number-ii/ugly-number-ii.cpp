class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> dp(n);
        dp[0] = 1;
        int i=0,j=0,k=0;
        for(int idx=1;idx<n;idx++){
            dp[idx] = min(dp[i]*2, min(dp[j]*3, dp[k]*5));
            if(dp[idx]==dp[i]*2) i++;
            if(dp[idx]==dp[j]*3) j++;
            if(dp[idx]==dp[k]*5) k++;
        }
        return dp[n-1];
    }
};