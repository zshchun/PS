#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
vector<int> f;
int a, b, ans;
bool visited[1001];
queue<pi> q;

void bfs() {
	int cur, d;
	while (!q.empty()) {
		tie(cur, d) = q.front();
		q.pop();
		if (cur == b) {
			ans = d;
			break;
		}
		if (visited[cur]) continue;
		visited[cur] = 1;
		if (cur - 1 >= 1)
			q.push(pi(cur - 1, d+1));
		if (cur + 1 <= 1000)
			q.push(pi(cur + 1, d+1));
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	int n, i, v;
	cin >> a >> b >> n;

	if (a-1 >= 1)
		q.push(pi(a-1, 1));
	if (a+1 <= 1000)
		q.push(pi(a+1, 1));
	for (i=0;i<n;i++) {
		cin >> v;
		q.push(pi(v, 1));
	}
	bfs();
	cout << ans << endl;
	return 0;
}
