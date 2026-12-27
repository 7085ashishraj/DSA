class Solution {
public:
    string trafficSignal(int timer) {
        string ans = (timer == 0) ? "Green" : (timer == 30) ? "Orange" : (timer > 30 && timer <= 90) ? "Red" : "Invalid";

        return ans;
    }
};