#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	int n, i, ans = 0;
	cin >> n;
	for (i=2;i<=n/2;i++) {
		ans += (n / i - 1) * i;
		ans %= 1'000'000;
	}
	cout << ans << endl;

	return 0;
}
