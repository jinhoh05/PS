#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int n, k, ans, flag;
int arr[15], res[15];
vector<ll> v, l, r;

void f(int step, int idx) {
	if (flag) return;
	if (step > k) {
		ans++;
		int cnt = 0;
		for (int i = 1; i <= k; i++) {
			if (arr[i] == res[i]) cnt++;
		}
		if (cnt == k) {
			flag = 1;
			cout << ans;
		}
		return;
	}

	for (int i = idx + 1; i <= n; i++) {
		arr[step] = i; 
		f(step + 1, i);
		if (flag) return;
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	cin >> n >> k;
	for (int i = 1; i <= k; i++) cin >> res[i];

	f(1, 0);

	if (!flag) cout << "None";

	return 0;
}