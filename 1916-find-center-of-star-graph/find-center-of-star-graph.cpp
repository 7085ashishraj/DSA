class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        //store degree of each node in map check whether degree is equal to n-1 return that....
        unordered_map<int, int> mp;
        for(auto& edg : edges){
            int u = edg[0];
            int v = edg[1];
            mp[u]++;
            mp[v]++;
        }
        for(auto& it: mp){
            if(it.second == edges.size()) return it.first;
        }
        return -1;
    }
};