#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin >> T;
    for(int tc = 0; tc < T; tc++) {
        int ret = 0, mn = 101, x;
        for (int i = 0; i < 7; i++) {
            cin >> x;
            if (x % 2 == 0) {
                ret += x;
                mn = mn < x ? mn : x;
            }
        }
        cout << ret << ' ' << mn << '\n';
    }
    return 0;
}