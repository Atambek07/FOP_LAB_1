#include <iostream>
using namespace std;

double PowN(double, int);

int main() {
    double number, result;
    int degree;

    while (true) {
        cout << "Введите число и степень (0 и 0 - выход) \n";
        cout << "Введите число: ";
        cin >> number;
        cout << "Введите степень: ";
        cin >> degree;

        if (number == 0 && degree == 0) {
            cout << "Выход" << endl;
            break;
        }

        result = PowN(number, degree);
        cout << number << " в степени " << degree << " = " << result << endl;
    }

    return 0;
}

double PowN(double a, int b) {
    double result = 1.;

    if (b == 0) {
        result = 1.0;
    }
    else if (b < 0) {
        for (int i = 0; i < abs(b); i++) {
            result = result * a;
        }
        result = 1 / result;
    }
    else {
        for (int i = 0; i < b; i++) {
            result = result * a;
        }
    }

    return result;
}
