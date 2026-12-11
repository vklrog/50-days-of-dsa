// problem 1) C. Tedious Problem
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;
 
#define all(x) (x).begin(), (x).end()
#define pb push_back
 
void solve() {
    int n,x;
    cin >> n>>x;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    string k(n,'-');
    k[0]='-';
    int j=1;
    while(j<n){
        if(a[j-1]<=a[j]){
            k[j]='-';
            j++;
        }else{
            long long mul=1ll*x*a[j];
            long long sm=x+a[j];
            long long mi=min(mul,sm);
            long long mx=max(mul,sm);
            if(a[j-1]<=mi){
                a[j]=mi;
                k[j]=(sm==mi)?'+':'*';
            }else{
                if(a[j-1]<=mx){
                    a[j]=mx;
                    k[j]=(sm==mx)?'+':'*';
                }else{
                    cout<<-1<<endl;
                    return;
                }
            }
            j++;
        }
    }
    
    cout<<k<<endl;
    
    // Your logic here
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t; // Comment this out if the problem only has 1 test case
    while (t--) {
        solve();
    }
 
    return 0;
}