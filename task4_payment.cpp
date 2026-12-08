// Задание 4. Оплата парковки с параметром по умолчанию.

#include <iostream>
using namespace std;

int payment(int rate, int hours = 1) {
    return rate * hours;
}

int main() {
    int rate, hours;

    cout << "Введите тариф: ";
    cin >> rate;
    cout << "Введите часы (по умолчанию 1): ";
    cin >> hours;

    cout << "Вызов с одним аргументом: " << payment(rate) << endl;
    cout << "Вызов с двумя аргументами: " << payment(rate, hours) << endl;

    return 0;
}
