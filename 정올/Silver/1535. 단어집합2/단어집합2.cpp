#include <bits/stdc++.h>

using namespace std;

int cnt;
string word[1005];
map<string, int> mp;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	while (1) {
		string s;
		getline(cin, s);

		if (s == "END") break;

		s += " ";

		int prev = 0, next = 0;
		while (next < s.size()) {
			next = s.find(" ", prev);
			string temp = s.substr(prev, next - prev);
			if (temp != "" && mp[temp] == 0) {
				word[cnt++] = temp;
				mp[temp] = 1;
			}
			prev = next + 1;
		}

		for (int i = 0; i < cnt; i++) cout << word[i] << " ";
		cout << "\n";
	}

	return 0;
}