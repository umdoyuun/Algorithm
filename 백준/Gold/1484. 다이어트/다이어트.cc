#include <iostream>
using namespace std;

int g, cnt;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> g;
	int s = 1, e = 2;
	while (s < e) {
		if (e > 100000) break;
		if (e * e - s * s <= g) {
			if (e * e - s * s == g) {
				cout << e << '\n';
				cnt++;
			}
			e++;
		}
		else if (e * e - s * s > g) s++;
	}
	if (!cnt) cout << "-1\n";
	return 0;
}