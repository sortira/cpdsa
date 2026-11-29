#include<bits/stdc++.h>
using namespace std;

long long int dp[1000001];
long long int MOD = 1e9 + 7;

long long int f(const long long int sum, const long long int n) {
	if(sum == n) return 1;
	else if(dp[sum] != -1) return dp[sum];
	long long int answer = 0;
	for(int i = 1; i <= 6; i++) {
		if(sum + i <= n) answer += f(sum + i, n) % MOD;
	}
	dp[sum] = answer % MOD;
	return dp[sum];
}

int main() {
	long long int n;
	cin >> n;
	for(int i = 0; i <= n; i++) dp[i] = -1;
	cout << f(0, n) << "\n";
	return 0;
}