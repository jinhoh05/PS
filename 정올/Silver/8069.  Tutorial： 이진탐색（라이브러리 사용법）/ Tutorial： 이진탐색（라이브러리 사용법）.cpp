#include <bits/stdc++.h>

using namespace std;

int n, q;
vector<int> v;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	cin >> n >> q;
	for (int i = 0; i < n; i++) {
		int x; cin >> x;
		v.push_back(x);
	}

	sort(v.begin(), v.end());

	for (int i = 0; i < q; i++) {
		int x; cin >> x;
		int idx = upper_bound(v.begin(), v.end(), x) - v.begin() - 1;
		
		if (idx == -1) cout << v[0];
		else if (idx == v.size() - 1) cout << v.back();
		else {
			int a = abs(v[idx] - x), b = abs(v[idx + 1] - x);
			if (a > b) cout << v[idx + 1];
			else cout << v[idx];
		}
		cout << "\n";
	}

	return 0;
}