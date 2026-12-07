class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.length();
        //int i = 0;
        int cnt = 0;
        
        for(int i=0; i<n; i++){
            if(s[i] == 'H'){
                if(i+1 < n && s[i+1] == '.'){
                    cnt++;
                    s[i+1] = 'B';
                    i+=2;
                }
                else if(i-1>=0 && s[i-1]=='.'){
                    cnt++;
                    s[i-1] = 'B';
                }
                else{
                    return -1;
                }
            }
        }
        return cnt;
    }
};