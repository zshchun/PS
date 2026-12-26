#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;
typedef pair<int,int> pi;
#define endl "\n"
#define INF 123456789
int dp[2001];
int pal[2001];

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	int l, r, i;
	fill_n(dp, 2001, INF);
	fill_n(pal, 2001, false);
	string s;
	cin >> s;
	dp[0] = 0;
	for(r=0;r<s.size();r++) {
		for (l=0;l<=r;l++) {
			if (s[l] != s[r])
				pal[l] = false;
			else if (r-l+1 <= 2)
				pal[l] = true;
			else
				pal[l] = pal[l+1];
			
			if (pal[l])
				dp[r+1] = min(dp[r+1], dp[l]+1);
		}
	}
	cout << dp[s.size()] << endl;
	return 0;
}
