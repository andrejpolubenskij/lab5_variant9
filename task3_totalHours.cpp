// Задание 3. Суммарное время парковки.

#include <iostream>
using namespace std;

int totalHours(int a, int b) {
    return a + b;
}

int totalHours(int a, int b, int c) {
    return a + b + c;
}

int main() {
    int a, b, c;

    cout << "Введите три значения времени: ";
    cin >> a >> b >> c;

    cout << "Сумма двух (" << a << " и " << b << "): " << totalHours(a, b) << endl;
    cout << "Сумма трёх (" << a << ", " << b << ", " << c << "): " << totalHours(a, b, c) << endl;

    return 0;
}
