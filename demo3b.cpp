#include "lab3b.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <locale>
using namespace std;

namespace lab3b {

    void run_lab3b() {
#ifdef _WIN32
        system("chcp 1251 > nul");
        setlocale(LC_ALL, "Russian");
#else
        setlocale(LC_ALL, "ru_RU.UTF-8");
#endif

       
        srand(static_cast<unsigned>(time(0)));

        cout << "Лабораторная работа 3 (Часть Б): Динамические массивы (new/delete)" << endl;
        cout << "Вычислить max|X(i)-S|, где S - среднее арифметическое." << endl;

        int n;
        cout << "Введите количество элементов: ";
        cin >> n;

        if (n <= 0) {
            cout << "Количество элементов должно быть больше 0!" << endl;
            return;
        }

        Max m(n);
        int min, max;
        cout << "Введите минимальное значение: ";
        cin >> min;
        cout << "Введите максимальное значение: ";
        cin >> max;

        m.getRandom(min, max);

        cout << "\nИсходный динамический массив: ";
        m.Print();
        cout << endl;

        double s = m.getSum_n();
        cout << "Среднее арифметическое чисел (S): " << s << endl;

        double mm = m.getMax();
        cout << "max|X(i)-S| = " << mm << endl;
    }

}