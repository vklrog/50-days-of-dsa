// problem 1) 2292C — Finding Shapes in the Clouds
#include <iostream>
#include <string>
 
using namespace std;
 
void solve() {
    int n;
    string s;
    cin >> n >> s;
 
    if (n % 2 != 0) {
        cout << "NO\n";
        return;
    }
 
    bool has_adjacent_same = false;
    for (int i = 0; i + 1 < n; ++i) {
        if (s[i] == s[i + 1]) {
            has_adjacent_same = true;
            break;
        }
    }
 
    cout << (has_adjacent_same ? "YES\n" : "NO\n");
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}