class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        //Building adjacency list and keep track of indeg & outdegree
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDeg, outDeg;
        for(const auto& pair : pairs){
            int x = pair[0];
            int y = pair[1];
            adj[x].push_back(y);
            outDeg[x]++;
            inDeg[y]++;
        }

        //finding node frm where we start
        int startNode = pairs[0][0];
        for(const auto& [node, _] : adj){
            if(outDeg[node] - inDeg[node] == 1){
                startNode = node;
                break;
            }
        }

        //apply Hierholzer's algo to find euler path
        vector<int> path;
        stack<int> st;
        st.push(startNode);

        while(!st.empty()){
            int curr = st.top();
            if(!adj[curr].empty()){
                int next = adj[curr].back();
                adj[curr].pop_back();
                st.push(next);
            }
            else{
                path.push_back(curr);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());
        vector<vector<int>> result;
        for(int i=0;i<path.size()-1;i++){
            result.push_back({path[i], path[i+1]});
        }
        return result;
    }
};