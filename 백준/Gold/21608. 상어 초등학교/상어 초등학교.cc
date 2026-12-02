#include <iostream>
#include <deque>
using namespace std;

int n;

int seatChart[21][21];
int graph[401][21][21];
int emptyChart[21][21];
deque<int> dq[401];

int dx[4] = { 1, 0, -1, 0 };
int dy[4] = { 0, 1, 0, -1 };

void init() {
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			emptyChart[i][j] = 4;
			if (i == 1 || i == n) emptyChart[i][j]--;
			if (j == 1 || j == n) emptyChart[i][j]--;
		}
	}
}

pair<int, int> findSeat(int x) {
	pair<int, int> ret = { 0, 0 };
	int mx_cnt = -1;			// 좋아하는 친구 수
	int mx_empty = -1;		// 빈자리 수
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (seatChart[i][j]) continue;
			int cnt = 0;
			for (int k = 0; k < 4; k++) {
				cnt += graph[dq[x][k]][i][j];
			}
			if (mx_cnt == cnt && mx_empty < emptyChart[i][j]) {
				ret = { i, j };
				mx_empty = emptyChart[i][j];
			}
			else if (cnt > mx_cnt) {
				mx_cnt = cnt;
				ret = { i, j };
				mx_empty = emptyChart[i][j];
			}
		}
	}
	return ret;
}

void seat(int st, int x, int y) {
	for (int i = 0; i < 4; i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (nx < 1 || ny < 1 || nx > n || ny > n) continue;
		graph[st][nx][ny] = 1;
		emptyChart[nx][ny] -= 1;
	}
	seatChart[x][y] = st;
}

int findFriend(int x, int y) {
	int ret = 0;
	for (int i = 0; i < 4; i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (nx < 1 || ny < 1 || nx > n || ny > n) continue;
		for (int tar : dq[seatChart[x][y]]) {
			if (seatChart[nx][ny] == tar) {
				if (!ret) ret = 1;
				else ret *= 10;
				break;
			}
		}
	}
	return ret;
}

int findAnswer() {
	int ret = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			ret += findFriend(i, j);
		}
	}
	return ret;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	int x, f;
	init();
	for (int i = 0; i < n * n; i++) {		
		cin >> x;
		for (int j = 0; j < 4; j++) {
			cin >> f;
			dq[x].push_back(f);
		}
		pair<int, int> pi = findSeat(x);
		seat(x, pi.first, pi.second);
	}
	int res = findAnswer();
	
	cout << res << '\n';
	return 0;
}