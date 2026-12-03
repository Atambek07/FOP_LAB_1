#include <iostream>
using namespace std;

double triangleArea(double, double, double, double, double, double);

int main() {
    double x1, y1, x2, y2, x3, y3, x4, y4, x5, y5;
    double s1, s2, s3, s;
    int k;
    while (true) {
        cout << "Введите х1, у1 :";
        cin >> x1 >> y1;
        cout << "Введите х2, у2 :";
        cin >> x2 >> y2;
        cout << "Введите х3, у3 :";
        cin >> x3 >> y3;
        cout << "Введите х4, у4 :";
        cin >> x4 >> y4;
        cout << "Введите х5, у5 :";
        cin >> x5 >> y5;

        s1 = triangleArea(x1, y1, x2, y2, x3, y3);
        s2 = triangleArea(x1, y1, x3, y3, x4, y4);
        s3 = triangleArea(x1, y1, x4, y4, x5, y5);
        s = s1 + s2 + s3;

        cout << "Площадь пятиугольника = " << s << endl;

        do {
            cout << "Продолжить - 1, Выход - 0: ";
            cin >> k;
        } while (k != 0 && k != 1);

        if (k == 0) {
            break;
        }
    }
    return 0;
}

double triangleArea(double x1, double y1, double x2, double y2, double x3, double y3) {
    double area;
    area = abs(x1 * (y2 - y3) + x2 * (y3 - y1) + x3 * (y1 - y2)) / 2;
    return area;
}
