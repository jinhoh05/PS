#include <bits/stdc++.h>

using namespace std;

int n, q;
map<int, int> mp;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	cin >> n >> q;
	for (int i = 0; i < n; i++) {
		int x; cin >> x;
		mp[x]++;
	}

	bool flag = 1;
	for (int i = 0; i < q; i++) {
		int x; cin >> x;
		if (mp[x] == 0) {
			cout << x << " ";
			flag = 0;
		}
	}

	if (flag) cout << -1;

	return 0;
}