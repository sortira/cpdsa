#include<bits/stdc++.h>
using namespace std;

int main() {
    set<long long int> s;
    int n;
    cin >> n;
    while(n--) {
        long long int e;
        cin >> e;
        s.insert(e);
    }
    cout << s.size();
    return 0;
}