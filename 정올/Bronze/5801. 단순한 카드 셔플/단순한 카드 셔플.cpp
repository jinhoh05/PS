#include <bits/stdc++.h>

using namespace std;

queue<int> q;

int main() {
	
	int n;
	cin >> n;

	for (int i = 1; i <= n; i++) {
		q.push(i);
	}

	while (!q.empty()) {
		cout << q.front() << " ";
		q.pop();
		if (q.size() == 1) {
			cout << q.front();
			break;
		}
		q.push(q.front());
		q.pop();
	}
	
	return 0;
}