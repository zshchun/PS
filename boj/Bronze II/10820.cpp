#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
int upper, lower, digit, space;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	string s;
	while (getline(cin, s)) {
		upper = lower = digit = space = 0;
		for (char &c : s) {
			if (c >= 'a' && c <= 'z')
				lower++;
			else if (c >= 'A' && c <= 'Z')
				upper++;
			else if (c >= '0' && c <= '9')
				digit++;
			else if (c == ' ')
				space++;
		}
		cout << lower << ' ' << upper << ' ' << digit << ' ' << space << endl;
	}
	return 0;
}
