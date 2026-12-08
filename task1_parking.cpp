// Задание 1. Стоимость стоянки.

#include <iostream>
using namespace std;

int parkingCost(int pricePerHour, int hours) {
    return pricePerHour * hours;
}

int main() {
    int pricePerHour, hours;

    cout << "Введите цену за час и количество часов: ";
    cin >> pricePerHour >> hours;

    int cost = parkingCost(pricePerHour, hours);

    cout << "Цена за час: " << pricePerHour << endl;
    cout << "Часов: " << hours << endl;
    cout << "Стоимость стоянки: " << cost << endl;

    return 0;
}
