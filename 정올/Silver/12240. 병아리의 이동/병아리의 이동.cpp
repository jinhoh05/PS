#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int n, m, s, e, ans, flag;
int vt[100005], res[15];
vector<pair<int, int>> v[100005];

void f(int x, int cost) {
    if (vt[x]) return;
    vt[x] = 1;

    if (x == e) {
        ans = max(ans, cost);
        return;
    }

	for (auto [u, c] : v[x]) {
		f(u, cost + c);
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	cin >> n >> m >> s >> e;
	for (int i = 1; i <= m; i++)
    {
        int a, b, c; cin >> a >> b >> c;
        v[a].push_back({b, c});
        v[b].push_back({a, c});
    }

	f(s, 0);

    if (!ans) ans = -1;
    cout << ans;

	return 0;
}