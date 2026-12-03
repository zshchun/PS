#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
vector<int> f;
int a, b, ans;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	int n, i, v;
	cin >> a >> b >> n;

	ans = abs(a - b);
	for (i=0;i<n;i++) {
		cin >> v;
		ans = min(ans, abs(b - v)+1);
	}
	cout << ans << endl;
	return 0;
}
