// problem 1) cses number spiral
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;

#define all(x) (x).begin(), (x).end()
#define pb push_back

void solve() {
    int r,c;
    cin >> r>>c;
    long long pow;
    if(r>c){
        if(r%2==0){
            pow=1ll*r*r;
            cout<<pow-(c-1)<<endl;
            return;
        }else{
            pow=1ll*(r-1)*(r-1);
            cout<<pow+1+(c-1)<<endl;
            return;
        }
    }else{
        if(c%2==0){
            pow=1ll*(c-1)*(c-1);
            cout<<pow+1+(r-1)<<endl;
            return;
        }else{
            pow=1ll*c*c;
            cout<<pow-(r-1)<<endl;
            return;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
//problem 2) 2295. Replace Elements in an Array
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operation) {
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]=i;
        }
        for(int i=0;i<operation.size();i++){
            m[operation[i][1]]=m[operation[i][0]];
            m.erase(operation[i][0]);
        }
        for(const auto&[key,pair]:m){
            nums[pair]=key;
        }
        return nums;
        
    }
};