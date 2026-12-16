#include <cmath>
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    double d, h, w;
    cin >> d >> h >> w;

    double ratio = d / sqrt(h * h + w * w);
    int res_h = static_cast<int>(h * ratio);
    int res_w = static_cast<int>(w * ratio);

    cout << res_h << ' ' << res_w << '\n';
    return 0;
}