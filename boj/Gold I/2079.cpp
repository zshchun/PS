#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
ll ans = INF;
string s;
ll pl[2001][2001];

bool is_palindrome(string t) {
	for (ll i=0;i<=t.size()/2;i++)
		if (t[i] != t[t.size()-i-1])
			return false;
	return true;
}

ll dfs(ll beg) {
	ll i, ret = INF;
	if (beg == s.size())
		return 1;
	if (pl[beg][s.size()])
		return pl[beg][s.size()];
	
	for (i=beg;i<s.size();i++)
		if (is_palindrome(s.substr(beg, i-beg+1)))
			ret = min(ret, dfs(i+1)+1);

	pl[beg][s.size()] = ret;
	return ret;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cin >> s;
	ans = dfs(0);
	cout << ans - 1 << endl;
	return 0;
}
