#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

int n, m;
int graph[51][51];
bool isCloud[51][51];
vector<pair<int, int>> clouds;

int dx[8] = { 0, -1, -1, -1, 0, 1, 1, 1 };
int dy[8] = { -1, -1, 0, 1, 1, 1, 0, -1 };

void runCloud(int d, int s) {
	d--;
	memset(isCloud, false, sizeof(isCloud));

	vector<pair<int, int>> moved;
	for (auto& c : clouds) {
		int nx = ((c.first - 1 + dx[d] * s) % n + n) % n + 1;
		int ny = ((c.second - 1 + dy[d] * s) % n + n) % n + 1;
		isCloud[nx][ny] = true;
		graph[nx][ny]++;
		moved.push_back({ nx, ny });
	}

	for (auto& c : moved) {
		int cnt = 0;
		for (int i = 1; i < 8; i += 2) {
			int x = c.first + dx[i];
			int y = c.second + dy[i];
			if (x < 1 || y < 1 || x > n || y > n) continue;
			if (graph[x][y] > 0) cnt++;
		}
		graph[c.first][c.second] += cnt;
	}

	clouds.clear();
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (graph[i][j] < 2 || isCloud[i][j]) continue;
			graph[i][j] -= 2;
			clouds.push_back({ i, j });
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= n; j++)
			cin >> graph[i][j];

	clouds = { {n, 1}, {n, 2}, {n - 1, 1}, {n - 1, 2} };

	while (m--) {
		int d, s;
		cin >> d >> s;
		runCloud(d, s);
	}

	int res = 0;
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= n; j++)
			res += graph[i][j];
	cout << res << '\n';
}