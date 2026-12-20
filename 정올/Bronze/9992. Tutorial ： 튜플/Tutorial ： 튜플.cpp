#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int n, m, ans;

vector<array<int, 5>> arr;
vector<int> v;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    arr.resize(n);
    
    for (auto &[a, b, c, d, e] : arr) {
        cin >> a >> b >> c >> d >> e;
        b *= -1; d *= -1;
    }
    
    sort(arr.begin(), arr.end());
    
    for (auto &[a, b, c, d, e] : arr) {
        cout << a << " " << b * -1 << " " << c << " " << d * -1 << " " << e << "\n";
    }

    return 0;
}