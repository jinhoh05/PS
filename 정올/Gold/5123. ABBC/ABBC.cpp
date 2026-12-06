#include <bits/stdc++.h>

using namespace std;

int ans;
string s;
deque<int> A, B, C;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	cin >> s;
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == 'A') A.push_back(i);
		else if (s[i] == 'B') B.push_back(i);
		else C.push_back(i);
	}

	while (A.size() && B.size()) {
		int A_idx = A.back(), B_idx = B.back();
		if (A_idx < B_idx) {
			B.pop_back();
			ans++;
		}
		A.pop_back();
	}

	while (B.size() && C.size()) {
		int B_idx = B.back(), C_idx = C.back();
		if (B_idx < C_idx) {
			C.pop_back();
			ans++;
		}
		B.pop_back();
	}

	cout << ans;

	return 0;
}