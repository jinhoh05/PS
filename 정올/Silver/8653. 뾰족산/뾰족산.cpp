#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll n, q, mid, has;
vector<ll> v, l, r;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	cin >> n >> q;
	int i = 0;
	for (; i < n; i++) {
		ll x; cin >> x;
		if (i > 0 && x < l[i - 1]) {
			mid = l[i-1];
			has = 1;
			i++;
			r.push_back(x);
			break;
		}
		l.push_back(x);
	}
	for (; i < n; i++) {
		ll x; cin >> x;
		r.push_back(x);
	}

	for (int i = 0; i < q; i++) {
		ll x; cin >> x;
		if (has && x == mid) {
			cout << "T\n";
			continue;
		}

		int idx = lower_bound(l.begin(), l.end(), x) - l.begin();
		if (idx < l.size() && l[idx] == x) {
			cout << "L\n";
			continue;
		}

		idx = lower_bound(r.begin(), r.end(), x, greater<ll>()) - r.begin();
		if (idx < r.size() && r[idx] == x) {
			cout << "R\n";
			continue;
		}
		
		cout << "N\n";
	}

	return 0;
}