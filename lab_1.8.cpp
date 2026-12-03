#include <iostream>
#include <cmath>
using namespace std;
double power(double x, int n);
double factorial(int n);
double userExp(double x, int n);
int main() {
    double x;
    int n;
    double approx, exact;

    while (true) {
        cout << "Введите x (0 и 0 - выход): ";
        cin >> x;
        cout << "Введите n (0 и 0 - выход): ";
        cin >> n;

        if (x == 0 && n == 0) {
            cout << "Выход";
            break;
        }

        approx = userExp(x, n);
        exact = exp(x);

        cout << "userExp(" << x << ") = " << approx << endl;
        cout << "exp(" << x << ")     = " << exact << endl;
        cout << endl;
    }
    return 0;
}

double power(double x, int n) {
    double result;
    int i;

    result = 1.0;
    i = 0;
    while (i < n) {
        result *= x;
        i++;
    }
    return result;
}
double factorial(int n) {
    double result;
    int i;

    result = 1.0;
    i = 1;
    while (i <= n) {
        result *= i;
        i++;
    }
    return result;
}

double userExp(double x, int n) {
    double sum;
    int i;

    sum = 1.0;
    i = 1;
    while (i <= n) {
        sum += power(x, i) / factorial(i);
        i++;
    }
    return sum;
}