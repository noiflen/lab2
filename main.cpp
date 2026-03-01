#include <iostream>
#include <locale>
#include <limits>
#include "bell.h"
#include "oddeven.h"
#include "table.h"
#include "compleks.h"
#include "stock.h"
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    // Задание 1
    cout << "Задание 1" << endl;
    Bell bell;
    for (int i = 0; i < 5; i = i + 1) {
        bell.sound();
    }

    // Задание 2
    cout << "Задание 2" << endl;
    OddEvenSeparator sep;
    int cnt;
    cout << "Сколько чисел? ";
    cin >> cnt;
    while (cnt < 0) {
        cout << "Ошибка! Введите неотрицательное число: ";
        cin >> cnt;
    }
    for (int i = 0; i < cnt; i = i + 1) {
        int x;
        cin >> x;
        sep.add_number(x);
    }
    cout << "Введено чисел: " << cnt << endl;
    cout << "Чётные: ";
    sep.even();
    cout << "Нечётные: ";
    sep.odd();

    // Задание 3
    cout << "Задание 3" << endl;
    int rows, cols;
    cout << "Строк: ";
    cin >> rows;
    while (rows < 0) {
        cout << "Ошибка! Введите неотрицательное число: ";
        cin >> rows;
    }
    cout << "Столбцов: ";
    cin >> cols;
    while (cols < 0) {
        cout << "Ошибка! Введите неотрицательное число: ";
        cin >> cols;
    }
    Table t(rows, cols);
    for (int i = 0; i < rows; i = i + 1) {
        for (int j = 0; j < cols; j = j + 1) {
            int val;
            cout << "[" << i << "][" << j << "]: ";
            cin >> val;
            t.set_value(i, j, val);
        }
    }
    cout << "Таблица:" << endl;
    t.print();
    cout << "Среднее: " << t.average() << endl;

    // Задание 4
    cout << "Задание 4" << endl;
    double r1, i1, r2, i2;
    cout << "Число 1 (re im): ";
    cin >> r1 >> i1;
    cout << "Число 2 (re im): ";
    cin >> r2 >> i2;
    Complex c1(r1, i1);
    Complex c2(r2, i2);
    cout << "c1 = "; c1.Print();
    cout << "c2 = "; c2.Print();
    cout << "Сумма: "; c1.Add(c2).Print();
    cout << "Разность: "; c1.Sub(c2).Print();
    cout << "Произведение: "; c1.Mult(c2).Print();
    cout << "Частное: "; c1.Div(c2).Print();
    cout << "|c1| = " << c1.Abs() << endl;

    // Задание 5
    cout << "Задание 5" << endl;
    Stock stock;
    stock.Add(10, 5);
    stock.Add(20, 8);
    stock.Add(15, 3);
    cout << "Добавлено 3 коробки" << endl;
    cout << "GetByW(12): " << stock.GetByW(12) << endl;
    cout << "GetByV(4): " << stock.GetByV(4) << endl;
    cin.get();
    cin.get();
    return 0;
}