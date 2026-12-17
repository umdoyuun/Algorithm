#include <iostream>
#include <string>
using namespace std;

string tar = "CAMBRIDGE";

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    string str;
    cin >> str;
    for (auto c : str) {
        bool flag = true;
        for (auto t : tar) {
            if (c == t) {
                flag = false;
                break;
            }
        }
        if (flag) cout << c;
    }
    return 0;
}