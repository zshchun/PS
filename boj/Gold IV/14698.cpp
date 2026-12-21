#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
#define MOD 1'000'000'007ull

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	ll T, N, i, j, prev, v;
	cin >> T;
	for (j=0;j<T;j++) {
		cin >> N;
		ll ans = 1;
		priority_queue<ll, vector<ll>, greater<ll>> pq;
		for (i=0;i<N;i++) {
			cin >> v;
			pq.push(v);
		}
		while (pq.size() > 1) {
			ll a = pq.top(); pq.pop();
			ll b = pq.top(); pq.pop();
			v = a * b;
			ans = ans * (v % MOD) % MOD;
			pq.push(v);
		}
		cout << ans << endl;
	}
	return 0;
}
