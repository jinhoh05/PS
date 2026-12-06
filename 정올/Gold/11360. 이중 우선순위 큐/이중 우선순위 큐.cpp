#include <bits/stdc++.h>

using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	int T;
	cin >> T;
	while(T--){
		int k, n;
		char c;
		cin >> k;

		multiset<int> s;

		for(int i = 0; i < k; i++){
			cin >> c >> n;
			if (c == 'I') {
				s.insert(n);
			}
			else {
				if (s.empty()) continue;

				if (n == 1) s.erase(prev(s.end()));
				else s.erase(s.begin());
			}
		}

		if (s.empty()) cout << "EMPTY\n";
		else {
			cout << *prev(s.end()) << " " << *s.begin() << "\n";
		}
	}

	return 0;
}