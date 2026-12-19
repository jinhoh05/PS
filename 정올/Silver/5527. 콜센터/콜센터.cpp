#include <bits/stdc++.h>

using namespace std;

int n, t;
queue<int> q;

int main() {
	
	cin >> n;
	while (n--) {
		string s;
		int x;
		cin >> s;

		if (s == "call") { 
			cin >> x;
			q.push(x);
			t += x;
		}
		else if (s == "check") cout << q.size() << " people " << t << " minutes\n";
		else {
            cin >> x;
            t -= x;
            if (t < 0) t = 0;
            
			while(!q.empty() && q.front() <= x)
            {
                x -= q.front();
                q.pop();
            }
            if(!q.empty()) q.front() -= x;
        }
	}

	return 0;
}