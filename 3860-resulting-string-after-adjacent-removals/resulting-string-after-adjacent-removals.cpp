class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char> st;
        //st.push(s[0]);
        for(int i=0;i<n;i++){
            if(!st.empty() && (abs(st.top()-s[i]) == 1 || abs(st.top()- s[i]) == 25)) st.pop();
            else st.push(s[i]);
        }
        string res = "";
        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;

        
    }
};