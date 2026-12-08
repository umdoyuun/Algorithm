#include <iostream>
#include <algorithm>
using namespace std;

const int MAX = 100001;

int n;
int arr[MAX];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr, arr + n);
	int s = 0, e = n - 1;
	int res = arr[s] + arr[e];
	while (s < e) {
		int cur = arr[s] + arr[e];
		if (abs(res) > abs(cur)) res = cur;
		if (cur == 0) break;
		else if (cur > 0) e--;
		else s++;
	}
	cout << res << '\n';
	return 0;
}