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
	int i, n, cur, ans = 0;
	cin >> n;
	vector<int> a(n);
	for (i=0;i<n;i++)
		cin >> a[i];
	sort(a.begin(), a.end());
	cur = a[n-1];
	for (i=n-2;i>=0;i--) {
		ans += cur * a[i];
		cur += a[i];
	}
	cout << ans << endl;
	return 0;
}
