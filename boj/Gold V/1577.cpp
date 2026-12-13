#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
bool wall[203][203];
ll dp[101][101];
int dx[2] = {0, 1};
int dy[2] = {1, 0};
int n, m, k;

ll dfs(int y, int x) {
	ll ret = 0;
	if (dp[y][x] != -1) return dp[y][x];
	if (y == m && x == n) return 1;
	for (int i=0;i<2;i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (nx > n || ny > m || wall[y*2+dy[i]][x*2+dx[i]])
			continue;
		ret += dfs(ny, nx);
	}
	dp[y][x] = ret;
	return ret;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	int i, a, b, c, d, x, y; 
	cin >> n >> m >> k;
	fill_n(&dp[0][0], 101*101, -1);
	for (i=0;i<k;i++) {
		cin >> a >> b >> c >> d;
		if (c > a) swap (a, c);
		if (d > b) swap (b, d);
		x = c - a;
		y = d - b;
		wall[b*2+y][a*2+x] = 1;
	}
	cout << dfs(0, 0) << endl;
	return 0;
}
