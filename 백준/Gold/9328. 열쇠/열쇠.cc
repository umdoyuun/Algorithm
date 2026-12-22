#include <iostream>
#include <queue>
#include <cstring>
using namespace std;

int n, m, keys, res;
char graph[101][101];
bool check;

int visited[101][101];
int dx[4] = { 1, 0, -1, 0 };
int dy[4] = { 0, 1, 0, -1 };

void init() {
	keys = (1 << 30);
	memset(visited, 0, sizeof(visited));
	check = true;
	res = 0;
}

void bfs(int sx, int sy) {
	if (graph[sx][sy] >= 'A' && graph[sx][sy] <= 'Z') {
		if (keys & (1 << (graph[sx][sy] - 'A'))) {
			graph[sx][sy] = '.';
		}
		else return;
	} else if (graph[sx][sy] >= 'a' && graph[sx][sy] <= 'z') {
		keys |= (1 << (graph[sx][sy] - 'a'));
		graph[sx][sy] = '.';
		check = true;
	}
	queue<pair<int, int>> q;
	q.push({ sx, sy });
	visited[sx][sy] = keys;
	while (!q.empty()) {
		int x = q.front().first;
		int y = q.front().second;
		q.pop();
		if (graph[x][y] == '$') {
			res++;
			graph[x][y] = '.';
		}
		for (int i = 0; i < 4; i++) {
			int nx = x + dx[i];
			int ny = y + dy[i];
			if (nx < 0 || ny < 0 || nx >= n || ny >= m || graph[nx][ny] == '*') continue;
			if (visited[nx][ny] == keys) continue;
			if (graph[nx][ny] >= 'A' && graph[nx][ny] <= 'Z') {
				if (keys & (1 << (graph[nx][ny] - 'A'))) {
					graph[nx][ny] = '.';
				}
				else continue;;
			}
			else if (graph[nx][ny] >= 'a' && graph[nx][ny] <= 'z') {
				keys |= (1 << (graph[nx][ny] - 'a'));
				graph[nx][ny] = '.';
				check = true;
			}
			visited[nx][ny] = keys;
			q.push({ nx, ny });
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> T;
	for (int tc = 1; tc <= T; tc++) {
		init();
		cin >> n >> m;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				cin >> graph[i][j];
			}
		}
		string str;
		cin >> str;
		if (str[0] != '0') {
			for (char c : str) {
				keys |= (1 << (c - 'a'));
			}
		}
		while (check) {
			check = false;
			for (int i = 0; i < n; i++) {
				if (graph[i][0] != '*' && visited[i][0] != keys) bfs(i, 0);				
				if (graph[i][m - 1] != '*' && visited[i][m - 1] != keys) bfs(i, m - 1);				
			}
			for (int i = 0; i < m; i++) {
				if (graph[0][i] != '*' && visited[0][i] != keys) bfs(0, i);
				if (graph[n - 1][i] != '*' && visited[n - 1][i] != keys) bfs(n - 1, i);
			}
		}
		cout << res << '\n';
	}
	return 0;
}