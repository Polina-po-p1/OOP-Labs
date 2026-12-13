#include "lab2.h"
#include <iostream>
#include <locale>
using namespace std;
namespace lab2 {

    void run_lab2() {
#ifdef _WIN32
        system("chcp 1251 > nul");
        setlocale(LC_ALL, "Russian");
#else
        setlocale(LC_ALL, "ru_RU.UTF-8");
#endif

        cout << "Лабораторная работа 2: Использование указателей в C++" << endl;

        List list;
        int n;
        cout << "Введите количество элементов в списке: ";
        cin >> n;

        for (int i = 0; i < n; ++i) {
            int id;
            double znac;
            cout << "Элемент " << (i + 1) << ". Введите ID (целое число) и значение: ";
            cin >> id >> znac;
            list.append(id, znac);
        }

        cout << "\nИСХОДНЫЙ СПИСОК: \n";
        list.print();

        list.Sort();

        cout << "\n\nСПИСОК ПОСЛЕ СОРТИРОВКИ (по значению): \n";
        list.print();
        cout << endl;
    }

} 