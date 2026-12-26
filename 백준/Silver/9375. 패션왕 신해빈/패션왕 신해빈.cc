#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int n, m;

vector<int> v;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while (tc--) {
        map<string, int> mp;

        cin >> n;
        for (int i = 0; i < n; i++) {
            string s1, s2;
            cin >> s1 >> s2;
            mp[s2]++;
        }

        ll ans = 1;
        for (auto [s, cnt] : mp) ans *= cnt + 1;
        ans--;

        cout << ans << "\n";
    }

    return 0;
}