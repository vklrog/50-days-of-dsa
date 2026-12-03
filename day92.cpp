// problem 1) 1201. Ugly Number III
class Solution {
public:
    typedef long long ll;
    ll ab,bc,ac,abc;
    ll countnum(ll a,ll b,ll c,ll n){
        ll cnt=n/a+n/b+n/c;
        cnt-=n/ab;
        cnt-=n/bc;
        cnt-=n/ac;
        cnt+=n/abc;
        return cnt;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab=lcm(1ll*a,1ll*b);
        bc=lcm(1ll*b,1ll*c);
        ac=lcm(1ll*a,1ll*c);
        abc=lcm(1ll*a,bc);
        ll l=1;
        ll r=2e9;
        ll result=2e9;
        while(l<=r){
            ll mid=l+(r-l)/2;
            if(countnum(a,b,c,mid)>=n){
                result=mid;
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
        return result;
    }
};