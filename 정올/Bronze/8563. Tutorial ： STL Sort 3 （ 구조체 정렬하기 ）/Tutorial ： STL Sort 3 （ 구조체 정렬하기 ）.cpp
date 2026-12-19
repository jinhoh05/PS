#include <bits/stdc++.h>

using namespace std;

struct Data{
	int age;
	double height;
} p[100005];

int n;

bool comp1(Data &a, Data &b) {
	if (a.age == b.age) return a.height > b.height;
	return a.age > b.age;
}

bool comp2(Data &a, Data &b) {
	if (a.height == b.height) return a.age < b.age;
	return a.height < b.height;
}

int main() {
	
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> p[i].age >> p[i].height;
	}

	sort(p, p+n, comp1);
	for (int i = 0; i < n; i++) {
		cout << p[i].age << " ";
		cout << fixed << setprecision(1) << p[i].height << "\n";
	}

	cout << "\n";
	
	sort(p, p+n, comp2);
	for (int i = 0; i < n; i++) {
		cout << p[i].age << " ";
		cout << fixed << setprecision(1) << p[i].height << "\n";
	}

	return 0;
}