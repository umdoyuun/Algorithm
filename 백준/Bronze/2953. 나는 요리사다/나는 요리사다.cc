#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int max_score = 0;
    int winner = 0;

    for (int i = 1; i <= 5; ++i) {
        int sum = 0;
        for (int j = 0; j < 4; ++j) {
            int score;
            cin >> score;
            sum += score;
        }

        if (sum > max_score) {
            max_score = sum;
            winner = i;
        }
    }
    cout << winner << " " << max_score << '\n';
    return 0;
}