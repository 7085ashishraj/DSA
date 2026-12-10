class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }
        int n = operations.size();

        for(int i=0;i<n;i++){
            if(mp.find(operations[i][0]) != mp.end()){
                int idx = mp[operations[i][0]];
                mp.erase(operations[i][0]);
                mp[operations[i][1]] = idx;
            }
        }

        vector<int> ans(nums.size());
        for(auto const& pair : mp){
            ans[pair.second] = pair.first;
        }
        return ans;   
    }
};