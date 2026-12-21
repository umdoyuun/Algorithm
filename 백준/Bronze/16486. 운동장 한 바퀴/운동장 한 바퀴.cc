#include <iostream>
using namespace std;

const double PI = 3.141592;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    double d1, d2;

    cin >> d1 >> d2;

    double perimeter = 2.0 * d1 + 2.0 * PI * d2;
    cout << fixed;
    cout.precision(6);

    cout << perimeter << '\n';

    return 0;
}