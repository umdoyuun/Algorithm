#include <iostream>
#include <queue>
using namespace std;

int n;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	int x, y;
	priority_queue<int> pq;
	
	cin >> x;
	for (int i = 1; i < n; i++) {
		cin >> y;
		if (x <= y) pq.push(y);
	}
	int res = 0;
	while (!pq.empty() && pq.top() >= x) {
		res++;
		x++;
		int t = pq.top();
		pq.pop();
		pq.push(t - 1);
	}
	cout << res;
	return 0;
}