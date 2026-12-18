#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

const int MAX = 1001;

int n, m;
int graph[MAX][MAX];
int areaId[MAX][MAX];
int res[MAX][MAX];
bool visited[MAX][MAX];
vector<int> sz;

int dx[4] = { 1, 0, -1, 0 };
int dy[4] = { 0, 1, 0, -1 };

vector<pair<int, int>> tmp;

int dfs(int x, int y) {
	visited[x][y] = true;
	int cnt = 1;
	tmp.push_back({ x, y });
	for (int i = 0; i < 4; i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (nx < 0 || ny < 0 || nx >= n || ny >= m || visited[nx][ny] || graph[nx][ny]) continue;
		cnt += dfs(nx, ny);
	}
	return cnt;
}

void init() {
	int id = 0;
	memset(areaId, -1, sizeof(areaId));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (!visited[i][j] && !graph[i][j]) {
				tmp.clear();
				int cnt = dfs(i, j);
				for (auto pii : tmp) {
					areaId[pii.first][pii.second] = id;
				}
				sz.push_back(cnt);
				id++;
			}
		}
	}
	

}

int check(int x, int y) {
	int ret = 1;
	int used[4], uc = 0;
	for (int i = 0; i < 4; i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (nx < 0 || ny < 0 || nx >= n || ny >= m) continue;
		int g = areaId[nx][ny];
		if (g == -1) continue;
		bool dup = false;
		for (int t = 0; t < uc; t++) if (used[t] == g) dup = true;
		if (dup) continue;
		used[uc++] = g;
		ret += sz[g];
	}
	return ret;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	string input;
	for (int i = 0; i < n; i++) {
		cin >> input;
		for (int j = 0; j < m; j++) {
			graph[i][j] = input[j] - '0';
		}
	}
	init();
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (graph[i][j] != 0) {
				res[i][j] = check(i, j) % 10;
			}
		}
	}
	for (int i = 0; i < n;i++) {
		for (int j = 0; j < m; j++) {
			cout << res[i][j];
		}
		cout << '\n';
	}
	return 0;
}