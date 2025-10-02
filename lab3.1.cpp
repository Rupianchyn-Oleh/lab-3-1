// <Рипʼянчин Олег>
// Лабораторна робота № 3.1
// Розгалуження, задане формулою: функція однієї змінної.
// Варіант 6

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x;  // вхідний параметр
    double y;  // результат обчислення виразу
    double A;  // проміжний результат - функціонально стала частина
    double B;  // проміжний результат - функціонально змінна частина

    cout << "x = ";
    cin >> x;

    A = 5 * exp(3 * x);

    // спосіб 1: скорочена форма if
    if (x <= -1)
        B = 3 + sin(fabs(x));
    if (x > -1 && x <= 3)
        B = 2 * exp(x / 4.0 - 1);
    if (x > 3)
        B = 7 - sqrt(2 * pow(x, 3));

    y = A - B;
    cout << endl;
    cout << "1) y = " << y << endl;

    // спосіб 2: повна форма if-else
    if (x <= -1)
        B = 3 + sin(fabs(x));
    else if (x > -1 && x <= 3)
        B = 2 * exp(x / 4.0 - 1);
    else
        B = 7 - sqrt(2 * pow(x, 3));

    y = A - B;
    cout << "2) y = " << y << endl;

    return 0;
}
