#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int n, m, ans;

vector<int> v;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        v.push_back(x);
    }

    sort(v.begin(), v.end());
 
    if (n % 2 == 1 || v[n / 2 - 1] == v[n / 2]) cout << v[n / 2];
    else cout << v[n / 2 - 1] << " " << v[n / 2];

    return 0;
}