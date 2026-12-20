#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int n, m, ans;

vector<vector<int>> v;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    v.resize(n + 1);
    
    for (int i = 0; i < m; i++) {
        int a, b; cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    
    for (int i = 1; i <= n; i++) {
        sort(v[i].begin(), v[i].end());
        
        cout << v[i].size() << " ";
        for (int j = 0; j < v[i].size(); j++) {
            cout << v[i][j] << " "; 
        }
        cout << "\n";
    }

    return 0;
}