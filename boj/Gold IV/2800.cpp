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
	int i, j, k;
	string s;
	cin >> s;
	vector<string> ans;
	vector<pi> p;
	vector<int> v;
	for (i=0;i<s.size();i++) {
		if (s[i] == '(') {
			v.push_back(i);
		} else if (s[i] == ')') {
			p.push_back(pi(v.back(), i));
			v.pop_back();
		}
	}
	for (i=1;i<(1<<p.size());i++) {
		string t(s);
		for (j=0;j<p.size();j++) {
			if (i & (1<<j)) {
				t[p[j].first] = ' ';
				t[p[j].second] = ' ';
			}
		}
		t.erase(remove(t.begin(), t.end(), ' '), t.end());
		ans.push_back(t);
	}
	sort(ans.begin(), ans.end());
	ans.erase(unique(ans.begin(), ans.end()), ans.end());
	for (string &t : ans)
		cout << t << endl;
	return 0;
}
