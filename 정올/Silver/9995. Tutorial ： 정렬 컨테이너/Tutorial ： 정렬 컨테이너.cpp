#include <bits/stdc++.h>

using namespace std;

set<int> s;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;

    for(int i=0; i<n; i++) {
        char c;
        int a;
        cin >> c >> a;
        if (c == 'i') s.insert(a);
        if (c == 'r') s.erase(a);
        if (c == 'b') {
            auto it = lower_bound(s.begin(), s.end(), a);
            if(it == s.end()) continue;
            cout << *it << '\n';
        }
        if (c == 's') {
            auto it = upper_bound(s.begin(), s.end(), a);
            if(it == s.begin()) continue;
            cout << *(--it) << '\n';
        }
    }

	return 0;
}