
#include <iostream>
using namespace std;
int sing(double);
int main() {
    double x, y;
    int z;
    while (true) {
        cout << "Введите x и y (0 и 0 - выход): ";
        cin >> x >> y;
        if (x == 0 && y == 0) {
            cout << "Выход";
            break;
        }
        z = sing(x) + sing(y);
        cout << "sing(" << x << ") + sing(" << y << ") = " << z << endl;
    }
    return 0;
}

int sing(double a) {
    int result;
    if (a < 0) {
        result = -1;
    } else if (a == 0) {
        result = 0;
    } else {
        result = 1;
    }
    return result;
}