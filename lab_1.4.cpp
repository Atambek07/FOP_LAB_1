#include <iostream>
using namespace std;
double max(double, double);
double Min(double, double);
int main() {
    double a, b;
    double z1, z2;
    while (true) {
        cout << "Введите a и b (0 и 0 - выход): ";
        cin >> a >> b;
        if (a == 0 && b == 0) {
            cout << "Выход";
            break;
        }
        z1 = max(a, 2 * b) + max(2 * a - b, b);
        z2 = Min(2 * a, b + a) + Min(2 * a - b, b);
        cout << "max(" << a << ',' << 2 * b << ") + max(" << 2 * a - 1 << ',' << b << ") = " << z1 << endl;
        cout << "min(" << 2 * a << ',' << b + a << ") + min(" << 2 * a - b << ',' << b << ") = " << z2 << endl;
    }
    return 0;
}
double max(double x, double y) {
    double result;
    if (x > y) {
        result = x;
    } else {
        result = y;
    }
    return result;
}

double Min(double x, double y) {
    double result;
    if (x < y) {
        result = x;
    } else {
        result = y;
    }
    return result;
}
