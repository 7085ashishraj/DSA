class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;

        int l = 0;
        //int r = 0;
        while(l < nums.size()){
            long long maxi = INT_MIN;
            long long mini = INT_MAX;
            int r = l;
            while(r < nums.size()){
                maxi = max(maxi, (long long)nums[r]);
                mini = min(mini,(long long)nums[r]);
                ans += (maxi - mini);
                r++;
            }
            l++;
        }
        
        return ans;    
    }
};