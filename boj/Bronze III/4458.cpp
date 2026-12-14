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
	int i, n;
	cin >> n;
	cin.ignore(10, '\n');
	for (i=0;i<n;i++) {
		string s;
		getline(cin, s);
		s[0] &= ~0x20;
		cout << s << endl;
	}
	return 0;
}
