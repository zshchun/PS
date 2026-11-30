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
	ll t, n, ans;
	cin >> t;
	while (t--) {
		ans = 0;
		cin >> n;
		while (n >= 5) {
			n /= 5;
			ans += n;
		}
		cout << ans << endl;
	}

	return 0;
}
