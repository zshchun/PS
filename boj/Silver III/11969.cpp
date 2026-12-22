#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
int ans[100001][3];

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	int n, q, i, j, a, b;
	cin >> n >> q;
	for (i=1;i<=n;i++) {
		cin >> j;
		ans[i][0] = ans[i-1][0];
		ans[i][1] = ans[i-1][1];
		ans[i][2] = ans[i-1][2];
		ans[i][j-1]++;
	}
	for (i=0;i<q;i++) {
		cin >> a >> b;
		cout << ans[b][0]-ans[a-1][0] << " ";
		cout << ans[b][1]-ans[a-1][1] << " ";
		cout << ans[b][2]-ans[a-1][2] << "\n";
	}
	return 0;
}
