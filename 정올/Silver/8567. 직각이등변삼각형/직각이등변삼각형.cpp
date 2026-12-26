#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

ll n, m, ans;
ll sum1, sum2;
ll diff1, diff2;
ll y_min, y_max;

vector<int> v;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sum1 = diff1 = y_min = LLONG_MAX;
    sum2 = diff2 = y_max = LLONG_MIN;

    cin >> n;
    for (int i = 0; i < n; i++) {
        ll x, y; cin >> x >> y;

        sum1 = min(sum1, x + y);
        sum2 = max(sum2, x + y);
        diff1 = min(diff1, x - y);
        diff2 = max(diff2, x - y);
        y_min = min(y_min, y);
        y_max = max(y_max, y);
    }

    ll ans1 = sum2 - diff1 - 2 * y_min;
    ll ans2 = diff2 - sum1 + 2 * y_max;
    
    cout << min(ans1, ans2);

    return 0;
}