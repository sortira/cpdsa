#include<bits/stdc++.h>
using namespace std;
#define int long long int 

signed main() {
    int n, m;
    cin >> n >> m;
    int h[n];
    int t[m];
    for (int i = 0; i < n; i++) cin >> h[i];
    for (int i = 0; i < m; i++) cin >> t[i];
    multiset<int> s(h, h + n);
    for(int i = 0; i < m; i++) {
        auto it = s.upper_bound(t[i]);
        if(it == s.begin()) {
            cout << -1 << "\n";
            continue;
        }
        cout << *(--it) << "\n";
        s.erase(it);
    }
    return 0;
}