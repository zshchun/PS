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
	ll ans, sum, s;
	ans = sum = 0;
	cin >> s;
	while (sum <= s) {
		sum += ans + 1;
		ans++;
	}
	cout << ans - 1 << endl;
	return 0;
}
