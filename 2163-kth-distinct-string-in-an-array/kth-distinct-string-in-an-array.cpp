class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        //string res = "";
        unordered_map<string, int> mp;
        for(auto& ele : arr){
            mp[ele]++;
        }
        for(auto& str : arr){
            if(mp[str] == 1) k--;
            if(k==0) return str;
        }
        return "";
    }
};