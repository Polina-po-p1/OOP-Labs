#include "lab3a.h"
#include <iostream>
#include <locale>
using namespace std;

namespace lab3a {

    void run_lab3a() {
#ifdef _WIN32
        system("chcp 1251 > nul");
        setlocale(LC_ALL, "Russian");
#else
        setlocale(LC_ALL, "ru_RU.UTF-8");
#endif

        cout << "Лабораторная работа 3 (Часть А): new/delete для узлов списка" << endl;

        List list;
        int n;
        cout << "Введите количество элементов в списке: ";
        cin >> n;

        for (int i = 0; i < n; ++i) {
            int id;
            double znac;
            cout << "Элемент " << (i + 1) << ". Введите ID и значение: ";
            cin >> id >> znac;
            list.append(id, znac);
        }

        cout << "\nИСХОДНЫЙ СПИСОК: \n";
        list.print();

        list.Sort();

        cout << "\n\nСПИСОК ПОСЛЕ СОРТИРОВКИ: \n";
        list.print();
        cout << endl;
    }

} 