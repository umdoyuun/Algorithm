#include <iostream>
#include <vector>
using namespace std;

int n, x;
vector<int> lis;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	lis.reserve(n);
	for (int i = 0; i < n; i++) {
		cin >> x;
		auto pos = lower_bound(lis.begin(), lis.end(), -x);
		if (pos == lis.end()) lis.push_back(-x);
		else *pos = -x;
	}
	cout << lis.size();
	return 0;
}