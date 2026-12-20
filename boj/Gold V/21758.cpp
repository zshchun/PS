#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF INT32_MAX
ll a[100001];
ll sum[100001];
ll acc, ans;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	ll n, i;
	cin >> n;
	for (i=1;i<=n;i++) {
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	for (i=2;i<n;i++) {
		ans = max(ans, sum[n] * 2 - a[1] - sum[i] - a[i]);
		ans = max(ans, sum[n] - a[n] - a[i] + sum[i-1]);
		ans = max(ans, sum[n] - a[1] - a[n] + a[i]);
	}
	cout << ans << endl;

	return 0;
}
