#include <iostream>
using namespace std;

const int MAX = 100001;

int n, m;
int arr[MAX];

bool check(int x) {
	int cnt = 0, l = 0;
	for (int i = 0; i < n; i++) {
		if (l + arr[i] > x) {
			l = arr[i];
			cnt++;
			if (l > x || cnt >= m) return false;
		}
		else {
			l += arr[i];

		}
	}
	return true;
}

int parametricSearch() {
	int s = 1, e = 1e9;
	while (s <= e) {
		int mid = s + (e - s) / 2;
		if (check(mid)) {
			e = mid - 1;
		}
		else {
			s = mid + 1;		
		}
	}
	return s;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	int res = parametricSearch();
	cout << res << '\n';
	return 0;
}