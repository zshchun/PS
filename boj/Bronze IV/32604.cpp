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
	bool ans = true;
	int n, i, a, b, pa = 0, pb = 0;
	cin >> n;
	for (i=0;i<n;i++) {
		cin >> a >> b;
		if (a < pa || b < pb) {
			ans = 0;
			break;
		}
		pa = a;
		pb = b;
	}
	if (ans == true)
		cout << "yes\n";
	else
		cout << "no\n";
			
	return 0;
}
