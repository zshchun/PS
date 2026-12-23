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
	int n, a, b, i;
	cin >> n;
	for (i=1;i<=n;i++) {
		cin >> a >> b;
		cout << "Case " << i << ": " << a+b << endl;
	}
	return 0;
}
