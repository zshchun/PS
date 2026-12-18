#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
int w, h;
char g[20][20];

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	char c;
	int i, j, m, n, u, r, l, d;
	cin >> m >> n >> u >> l >> r >> d;
	w = n + l + r;
	h = m + u + d;

	for (i=0;i<h;i++) {
		for (j=0;j<w;j++) {
			if (i >= u && i < u + m && j >= l && j < l + n)
				cin >> g[i][j];
			else if (((i + j) & 1) == 0)
				g[i][j] = '#';
			else
				g[i][j] = '.';
		}
	}

	for (i=0;i<h;i++) {
		for (j=0;j<w;j++)
			cout << g[i][j];
		cout << endl;
	}
	return 0;
}
