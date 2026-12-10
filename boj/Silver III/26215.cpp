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
	priority_queue<int> pq;
	int n, v, i, ans = 0;
	cin >> n;
	for (i=0;i<n;i++) {
		cin >> v;
		pq.push(v);
	}
	while (pq.size() >= 2) {
		int a = pq.top(); pq.pop();
		int b = pq.top(); pq.pop();
		int c = min(a, b);
		ans += c;
		a -= c;
		b -= c;
		if (a) pq.push(a);
		if (b) pq.push(b);
	}
	if (!pq.empty()) ans += pq.top();
	if (ans > 1440)
		cout << "-1\n";
	else
		cout << ans << endl;;

	return 0;
}
