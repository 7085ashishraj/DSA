class Solution {
public:
    typedef long long ll;
    ll ab, bc, ca, abc; 

    ll cntUgly(ll n, ll a, ll b, ll c){
        //inclusion-exclusion principle
        ll cnt = n/a + n/b + n/c;
        cnt -= n/ab;
        cnt -= n/bc;
        cnt -= n/ca;

        cnt += n/abc;
        return cnt;

    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL*a,1LL*b);
        bc = lcm(1LL*b,1LL*c);
        ca = lcm(1LL*c,1LL*a);
        abc = lcm(1LL*ab, 1LL*c);

        ll l = 1;
        ll r = 2e9;

        ll ans = 2e9;

        while(l <= r){
            ll mid = l + (r-l)/2;
            if(cntUgly(mid, a, b, c) >= n){
                ans = mid;
                r = mid - 1;
            }
            else l = mid + 1;
        }
        return ans;
    }
};