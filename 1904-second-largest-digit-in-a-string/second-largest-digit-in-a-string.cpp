class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int sec_maxi = -1;
        for(auto ch : s){
            if(isdigit(ch)){
                int num = ch - '0';
                if(num > maxi){
                    sec_maxi = maxi;
                    maxi = num;
                }
                else if(num < maxi && num > sec_maxi){
                    sec_maxi = num;
                }
            }
        }
        return sec_maxi;
    }
};