#include <bits/stdc++.h>

using namespace std;

int n, p;
int cost;

queue<int> q[55];

int main() {
	
	cin >> n >> p;
	for (int i = 0; i < p; i++) {
		int a, b, c;
		cin >> a >> b;
		
		if (a) {
			if (q[b].empty()) continue;
			cost += q[b].front();
			q[b].pop();
		}

		else {
			cin >> c;
			q[b].push(c);
		}
	}

	cout << cost;
	
	return 0;
}