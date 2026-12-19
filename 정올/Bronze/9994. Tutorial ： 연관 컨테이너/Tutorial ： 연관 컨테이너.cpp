#include <bits/stdc++.h>

using namespace std;

unordered_map<int, int> mp;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	int q;
	cin >> q;
	while (q--) {
		char c;
		cin >> c;

		if (c != 'c') {
			int k;
			cin >> k;

			if (c == 'a'){
				mp[k]++;
			}
			else {
				if (mp[k]) cout << "YES " << mp[k] << "\n";
				else {
					cout << "NO\n";
					mp.erase(k);
				}
			}
		}

		else {
			cout << mp.size() << "\n";
		}
	}

	//for (auto [a, b] : mp) cout << a << "\n";

	return 0;
}