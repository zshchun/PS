#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
ll a[101][101];
ll arm[101];

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	ll n, m, k, i, j, v;
	cin >> n >> m >> k;
	for (i=1;i<=n;i++)
		for (j=1;j<=m;j++)
			cin >> a[i][j];
	for (j=1;j<=m;j++) {
		for (i=1;i<=n;i++) {
			cin >> a[i][j];
			arm[i] += a[i][j];
			if (arm[i] >= k) {
				cout << i << " " << j << endl;
				return 0;
			}
		}
	}

	return 0;
}
