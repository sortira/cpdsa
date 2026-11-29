#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    int x[n], y[m];
    for(int i = 0; i < n; i++) cin >> x[i];
    for(int i = 0; i < m; i++) cin >> y[i];
    sort(y, y+m);
    sort(x, x+n);
    int xp = 0, yp = 0, c = 0;
    while(xp < n && yp < m) {
        if(y[yp] < x[xp] - k) yp++;
        else if(y[yp] >= x[xp] - k && y[yp] <= x[xp] + k) {c++; yp++; xp++;}
        else xp++;
    }
    cout << c;
    return 0;
}