#include <iostream>
using namespace std;
bool IsPalindrom(int K);
int main() {
    int num, count, k;
    count = 0;
    while (true) {
        ret:cout << "Введите положительное число: ";
        cin >> num;
        if (num < 0) {
            cout << "Ошибка! ";
            goto ret;
        }
        if (IsPalindrom(num)) {
            cout << "Число является полиндромом" << endl;
            count++;
        } else {
            cout << "Число не является полиндромом" << endl;
        }
        do {
            cout << "Продолжить - 1, Выход - 0: ";
            cin >> k;
        } while (k != 0 && k != 1);
        if (k == 0) {
            break;
        }
    }
    cout << "Количество палиндромов = " << count << endl;
    return 0;
}

bool IsPalindrom(int K) {
    int original, reversed, digit;
    bool result;
    original = K;
    reversed = 0;
    while (K > 0) {
        digit = K % 10;
        reversed = reversed * 10 + digit;
        K = K / 10;
    }
    if (original == reversed) {
        result = true;
    } else {
        result = false;
    }
    return result;
}
