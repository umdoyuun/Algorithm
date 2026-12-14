#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int a, b, c;
	while (true) {
		cin >> a >> b >> c;
		if (!a && !b && !c) break;
		if ((c * c == (a * a + b * b)) || (a * a == (c * c + b * b)) || (b * b == (a * a + c * c))) cout << "right\n";
		else cout << "wrong\n";
	}
	return 0;
}