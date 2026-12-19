#include <bits/stdc++.h>

using namespace std;

int n, m;
int arr[200005];

priority_queue<int> pq;

int main() {
	
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		pq.push(-arr[i]);
	}
	cin >> m;
	for (int i = 0; i < m; i++) {
		int k;
		cin >> k;

		int money = -pq.top() + k;
		pq.pop();
		pq.push(-money);
	}

	while (!pq.empty()) {
		cout << -pq.top() << " ";
		pq.pop();
	}

	return 0;
}