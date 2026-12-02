#include<bits/stdc++.h>
using namespace std;
#define int long long int 

signed main() {
    int n, x, ans = 0;
    cin >> n >> x;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n);
    int i = 0, j = n - 1;
    while(i <= j) {
        if(i == j) {
            ans++;
            break;
        }
        if(a[i] + a[j] <= x) {
            ans++;
            i++;
            j--;
        } else {
            j--;
            ans++;
        }
    }
    cout << ans;
    return 0;
}