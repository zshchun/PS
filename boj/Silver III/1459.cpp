#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789012345ull

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	ll x, y, m, w, s, ans = 0;
	cin >> x >> y >> w >> s;

	m = min(x, y);
	ans += min(m * s, m * w * 2);
	m = x + y - m * 2;
	if (m % 2 == 1) {
		ans += w;
		m--;
	}
	ans += min(m * s, m * w);
	cout << ans << endl;

	return 0;
}
