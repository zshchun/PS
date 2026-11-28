#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
double v[5] = { 350.34, 230.90, 190.55, 125.30, 180.90 };

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	int i, j, t, n;
	cin >> t;
	for (i=0;i<t;i++) {
		double ans = 0.0;
		for (j=0;j<5;j++) {
			cin >> n;
			ans += n * v[j];
		}
		cout << fixed << setprecision(2) << "$" << ans << endl;
	}
	return 0;
}
