class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        //simply find largest ele & second largest ele & multiply it with 10^5
        long long lar = 0;
        long long secLar = 0;
        for(auto& ele : nums){
            ele = abs(ele);
            if(ele > lar){
                secLar = lar;
                lar = ele;
            }
            else if(ele > secLar){
                secLar = ele;
            }
        }
        return lar * secLar * 1e5;
    }
};