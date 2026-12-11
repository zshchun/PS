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
	string s, t;
	cin >> s;
	int zero = 0, one = 0, half1 = 0, half0 = 0;
	for (char &c : s)
		if (c == '0') half0++;
		else half1++;
	half0 /= 2;
	half1 /= 2;
	for (char &c : s) {
		if (c == '0') {
			if (zero < half0) {
				t += '0';
				zero++;
			}
		} else if (c == '1') {
			if (one < half1) {
				one++;
			} else {
				t += '1';
			}
		}
	}
	cout << t << endl;
	return 0;
}
