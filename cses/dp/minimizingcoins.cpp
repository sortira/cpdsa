#include<bits/stdc++.h>
using namespace std;

long long int dp[1000002];
int coins[101];

long long int f(const long long int sum, const long long int target, const long long int n, long long int c) {
	if(sum == target) return c;
	else if(dp[sum] != -1) return dp[sum];
	long long int answer = INT_MAX;
	for(int i = 0; i < n; i++) {
		if(sum + coins[i] <= target) answer = min(f(sum + i, target, n, c + 1), answer);
	}
	dp[sum] = answer;
	return dp[sum];
}

int main() {
	int n, sum = 0;
	cin >> n >> sum;
	for(int i = 0; i < n; i++) cin >> coins[i];
	for(int i = 0; i <= sum + 1; i++) dp[i] = -1;
	dp[0] = 1;
	cout << f(0, sum, n, 0);
	return 0;
}