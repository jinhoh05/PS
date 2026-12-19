#include <bits/stdc++.h>

using namespace std;

int q;

struct Data{
	string name;
	int age;
	double blood;

	bool operator<(const Data &t)const{
		if (blood == t.blood) return age < t.age;
		return blood < t.blood;
	}
};

priority_queue<Data> pq;

int main() {
	cin >> q;
	while (q--) {
		string s1;
		cin >> s1;

		if (s1 == "pop") {
			if (pq.empty()) continue;
			cout << pq.top().name << "\n";
			pq.pop();
		}
		else {
			Data t;
			cin >> t.name >> t.age >> t.blood;
			pq.push(t);
		}
	}

	return 0;
}