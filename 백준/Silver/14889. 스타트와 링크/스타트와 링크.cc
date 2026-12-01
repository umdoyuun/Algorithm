#include <iostream>
#include <algorithm>
#include <unordered_set>
using namespace std;

int n, res;
int abilty[21][21];
bool visited[21];
unordered_set<int> seen;

int B, cnt;

void add(int x) {
	visited[x] = true;
	cnt++;
	B |= 1 << x;
}

void remove(int x) {
	visited[x] = false;
	cnt--;
	B &= ~(1 << x);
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
	if (seen.count(B)) return;
	seen.insert(B);
	if (cnt == n / 2) {
		calc();
		return;
	}
	for (int i = 1; i <= n; i++) {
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
	for (int i = 1; i <= n; i++) {
		add(i);
		dfs(i);
		remove(i);
	}
	cout << res << '\n';
	return 0;
}