// Задание 2. Въезд автомобиля.

#include <iostream>
using namespace std;

void parkCar(int& freePlaces) {
    if (freePlaces > 0) {
        freePlaces--;
    }
}

int main() {
    int freePlaces;

    cout << "Введите число свободных мест: ";
    cin >> freePlaces;

    cout << "До вызова функции: " << freePlaces << endl;
    parkCar(freePlaces);
    cout << "После вызова функции: " << freePlaces << endl;

    return 0;
}
