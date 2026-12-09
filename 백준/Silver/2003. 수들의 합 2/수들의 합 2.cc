#include <iostream>
using namespace std;

int n, m, res;
int arr[10001];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	int s = 0, e = 0;
	int sum = arr[s];
	while (s < n) {
		if (sum == m) res++;
		if (sum <= m) {
			if (e == n - 1) break;
			sum += arr[++e];			
		}
		else sum -= arr[s++];
	}
	cout << res;
	return 0;
}