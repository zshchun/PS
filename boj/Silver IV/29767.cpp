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
	ll n, v, i, k, s = 0, ans = 0;
	cin >> n >> k;
	vector<ll> a;
	for (i=0;i<n;i++) {
		cin >> v;
		s += v;
		a.push_back(s);
	}
	sort(a.begin(), a.end(), greater<ll>());
	ans = accumulate(a.begin(), a.begin() + k, 0ll);
	cout << ans << endl;
	return 0;
}
