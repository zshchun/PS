#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
bool valid[256];

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	bool invalid;
	string s, t;
	valid['i'] = 1;
	valid['o'] = 1;
	valid['v'] = 1;
	valid['w'] = 1;
	valid['x'] = 1;

	while (cin >> s) {
		invalid = false;
		if (s == "#") break;
		t = s;
		for (char &c : t) {
			if (c == 'b')
				c = 'd';
			else if (c == 'd')
				c = 'b';
			else if (c == 'p')
				c = 'q';
			else if (c == 'q')
				c = 'p';
			else if (!valid[c])
				invalid = true;
		}
		if (invalid)
			cout << "INVALID\n";
		else {
			reverse(t.begin(), t.end());
			cout << t << endl;
		}
	}
	return 0;
}
