#include <iostream>
using namespace std;

int main() {
    int a = 2, b = 6, c = 4, d = 3;

    int result = a + b * c / d;
    /*
    1. b * c — Multiplication first.
    2. (b * c) / d — Division second.
    3. a + ((b * c) / d) — Addition last.

    Calculation: (2 + 6 x 4 / 3 = 2 + 24 / 3 = 10).
    */
    cout << result << endl;

    return 0;
}