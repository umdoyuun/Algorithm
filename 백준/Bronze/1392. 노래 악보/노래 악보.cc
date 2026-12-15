#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int n, q;
	cin >> n >> q;
	int arr[101] = { 0, };
	arr[0] = -1;
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
		arr[i] += arr[i - 1];
	}
	for (int i = 0; i < q; i++) {
		int x;
		cin >> x;
		for (int j = 1; j <= n; j++) {
			if (x <= arr[j]) {
				cout << j << "\n";
				break;
			}
		}
	}
	return 0;
}