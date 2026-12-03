#include <iostream>
using namespace std;

void printLine(char = '#', int = 10);

int main() {
    char ch;
    int len;

    while (true) {
        cout << "Введите символ: ";
        cin >> ch;

        cout << "Введите длину (0 - выход): ";
        ret:cin >> len;

        if (len < 0) {
            cout << "Введите положительную длину (0 - выход): ";
            goto ret;
        }
        
        if (len == 0) {
            cout << "Выход";
            break;
        }

        cout << "С параметрами по умолчанию \n";
        printLine();
        cout << "С один параметром \n";
        printLine(ch);
        cout << "C двумя параметрами \n";
        printLine(ch, len);

    }


    return 0;
}

void printLine(char symbol, int length) {

    for (int i = 0; i < length; i++) {
        cout << symbol;
    }
    cout << endl;
}
