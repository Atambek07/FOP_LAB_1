#include <iostream>
using namespace std;
double Calculate(double, double, int);
int main() {
    double x, y, result;
    int op;
    char ch;

    while (true) {
        cout << "Введите x, y (0, 0 - выход): ";
        cin >> x >> y;

        if (x == 0 && y == 0) {
            cout << "Выход";
            break;
        }
        ret:cout << "Operations: 0 - сложение, 1 - вычитание, 2 - умножение, 3 - деление \n";
        cout << "Введите операцию: ";
        cin >> op;

        if (op < 0 || op > 3) {
            cout << "Введите правильную операцию: \n";
            goto ret;
        }

        if (op == 0) {
            ch = '+';
        } else if (op == 1) {
            ch = '-';
        } else if (op == 2) {
            ch = '*';
        } else {
            ch = '/';
        }

        result = Calculate(x, y, op);
        cout << x << " " << ch << " " << y << " = " << result << endl;
    }
    return 0;
}

double Calculate(double X, double Y, int Op) {
    double result = 0;
    if (Op == 0) {
        result = X + Y;
    } else if (Op == 1) {
        result = X - Y;
    } else if (Op == 2) {
        result = X * Y;
    } else {
        if (Y != 0) {
            result = X / Y;
        } else {
            cout << "Ошибка: деление на ноль.";
            }
        }
    return result;
    }

