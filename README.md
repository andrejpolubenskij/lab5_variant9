Лабораторная работа №5
Вариант 9. Парковка

Задание 1. task1_parking.cpp
Функция int parkingCost(int pricePerHour, int hours) возвращает стоимость стоянки.
Исходные переменные в main() не изменяются.
Пример: 4 и 3 -> 12.

Задание 2. task2_parkCar.cpp
Функция void parkCar(int& freePlaces) уменьшает число свободных мест на 1,
если оно больше нуля. Значение выводится до и после вызова.
Пример: 5 -> 4; 0 -> 0.

Задание 3. task3_totalHours.cpp
Две перегруженные функции: totalHours(int a, int b) и totalHours(int a, int b, int c).
Возвращают суммарное время парковки. Обе версии вызываются в программе.
Пример: 2, 3, 4 -> 5 и 9.

Задание 4. task4_payment.cpp
Функция int payment(int rate, int hours = 1) возвращает стоимость парковки.
Показываются вызовы с одним аргументом и с двумя.
Пример: rate 5, hours 3 -> 5 и 15.

Сборка:
g++ -std=c++17 task1_parking.cpp -o task1_parking.exe
g++ -std=c++17 task2_parkCar.cpp -o task2_parkCar.exe
g++ -std=c++17 task3_totalHours.cpp -o task3_totalHours.exe
g++ -std=c++17 task4_payment.cpp -o task4_payment.exe

Автор: Полубенский Андрей Игоревич
