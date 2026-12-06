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
	int h, w, ans;
	cin >> h >> w;
	ans = min(h, w) * 100 / 2;
	cout << ans << endl;
	return 0;
}
