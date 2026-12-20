#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int n, m, ans;
int col[15];

char arr[15][15];

vector<int> v;

void dfs(int row) {
	if (row == n) {
		ans++;
		return;
	}
	
	for (int c = 0; c < n; c++) {
		if (arr[row][c] == '.' && col[c] == 0) {
            col[c] = 1;
            dfs(row + 1);
            col[c] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
    }
	
	dfs(0);
	
	cout << ans;

    return 0;
}