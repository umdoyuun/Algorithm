#include <iostream>
using namespace std;

const int MAX = 401;

int n, m, s;
bool orders[MAX][MAX];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;
		orders[x][y] = true;
	}
	
	for (int k = 1; k <= n; k++) {
		for (int i = 1; i <= n; i++) {
			if (orders[i][k]) {
				for (int j = 1; j <= n; j++) {
					if (orders[k][j]) orders[i][j] = true;
				}
			}
		}
	}

	cin >> s;
	for (int i = 0; i < s; i++) {
		int x, y;
		cin >> x >> y;
		if (orders[x][y]) cout << "-1\n";
		else if (orders[y][x]) cout << "1\n";
		else cout << "0\n";
	}
	return 0;
}