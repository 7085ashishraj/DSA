class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 0;
        int minAvgIdx = -1;
        ll mini = LLONG_MAX;

        //prefixSum array
        vector<ll>preSum(n,0);
        preSum[0] = nums[0];
        for(int i=1;i<nums.size();i++){
            preSum[i] = preSum[i-1] + nums[i];
        }

        //calculating left and right avg
        for(int i=0;i<preSum.size();i++){
            ll leftAvg = preSum[i]/(i+1);
            ll rightAvg = 0;
            if(i != n-1){
                rightAvg = (preSum[n-1] - preSum[i])/(n-i-1);
            }

            ll diff = abs(leftAvg - rightAvg);

            if(diff < mini){
                mini = diff;
                minAvgIdx = i;
            }
            if(mini == 0) return minAvgIdx;
        }
        return minAvgIdx;
    }
};