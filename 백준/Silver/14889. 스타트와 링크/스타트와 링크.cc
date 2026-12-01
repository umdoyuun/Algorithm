#include <iostream>
#include <algorithm>
using namespace std;

int n, res;
int abilty[21][21];
bool visited[21];

int B, cnt;

void add(int x) {
	visited[x] = true;
	cnt++;
}

void remove(int x) {
	visited[x] = false;
	cnt--;
}

void calc() {
	int a = 0, b = 0;
	for (int i = 1; i < n; i++) {
		for (int j = i + 1; j <= n; j++) {
			if (visited[i] && visited[j]) {
				a += abilty[i][j];
				a += abilty[j][i];
			}
			else if (!visited[i] && !visited[j]) {
				b += abilty[i][j];
				b += abilty[j][i];
			}
		}
	}
	if (a > b) {
		res = min(res, a - b);
	}
	else {
		res = min(res, b - a);
	}
}

void dfs(int x) {
	if (cnt == n / 2) {
		calc();
		return;
	}
	for (int i = x + 1; i <= n; i++) {
		if (visited[i]) continue;
		add(i);
		dfs(i);
		remove(i);
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	B = 1 << 30;
	res = 1 << 30;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> abilty[i][j];
		}
	}
	dfs(0);
	cout << res << '\n';
	return 0;
}