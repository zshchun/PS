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
	int i, ans = 0;
	char prev = 'X';
	string s;
	cin >> i >> s;
	for (char &c : s) {
		if (c != prev) {
			ans++;
			prev = c;
		}
	}
	cout << ans / 2 + 1 << endl;
	return 0;
}
