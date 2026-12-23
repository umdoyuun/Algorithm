#include <iostream>
#include <string>
#include <cstring>
using namespace std;

bool seen[26];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        memset(seen, 0, sizeof(seen));
        for (char ch : s) {
            if (ch >= 'A' && ch <= 'Z') {
                seen[ch - 'A'] = true;
            }
        }

        int sum = 0;
        for (int i = 0; i < 26; ++i) {
            if (!seen[i]) {
                sum += 'A' + i;
            }
        }

        cout << sum << '\n';
    }

    return 0;
}