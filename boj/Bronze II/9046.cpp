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
	int i, n, mx;
	cin >> n;
	string s;
	cin.ignore(10, '\n');
	for (i=0;i<n;i++) {
		getline(cin, s);
		vector<int> cnt(26, 0);
		mx = 0;
		char ans = '?';
		for (char &c : s) {
			if (c > 'z' || c < 'a') continue;
			cnt[c-'a']++;
			if (cnt[c-'a'] > mx) {
				mx = cnt[c - 'a'];
				ans = c;
			} else if (cnt[c-'a'] == mx)
				ans = '?';
		}
		cout << ans << endl;
	}
	return 0;
}
