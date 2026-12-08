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
	int n, i, j, ans = 0;
	cin >> n;
	vector<int> a(n);
	for (i=0;i<n;i++)
		cin >> a[i];
	sort(a.begin(), a.end());

	vector<int> right_max(n+1);
	for (i=n-1;i>=0;i--)
		right_max[i] = max(right_max[i+1], a[i]+n-i);

	for (i=0;i<n;i++) {
		if (a[i] + n >= right_max[i+1])
			ans++;
	}

	cout << ans << endl;

	return 0;
}
