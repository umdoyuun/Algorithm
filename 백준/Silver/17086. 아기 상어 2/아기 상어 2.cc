#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;

int n, m, res;
int graph[50][50];

int dx[8] = { -1, -1, -1, 0, 1, 1, 1, 0 };
int dy[8] = { -1, 0, 1, 1, 1, 0, -1, -1 };

void bfs(int sx, int sy) {
	int visited[50][50] = { 0, };
	queue<pair<int, int>> q;
	q.push({ sx, sy });
	visited[sx][sy] = 1;
	while (!q.empty()) {
		int x = q.front().first;
		int y = q.front().second;
		q.pop();
		if (graph[x][y]) {
			res = max(res, visited[x][y] - 1);
			return;
		}
		for (int i = 0; i < 8; i++) {
			int nx = x + dx[i];
			int ny = y + dy[i];
			if (nx < 0 || ny < 0 || nx >= n || ny >= m || visited[nx][ny]) continue;
			visited[nx][ny] = visited[x][y] + 1;
			q.push({ nx, ny });
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> graph[i][j];
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (!graph[i][j]) bfs(i, j);
		}
	}
	cout << res << '\n';
	return 0;
}