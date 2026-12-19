#include <bits/stdc++.h>

using namespace std;

set<int> s;

int main() {
	
	int q;
	cin >> q;
	while (q--) {
		char c;
		cin >> c;
		int k;
		cin >> k;

		if (c == 'i') {
			s.insert(k);
		}

		else {
			s.erase(k);
		}
	}

	for (int i : s) cout << i << " ";

	return 0;
}