#include "lab7a.h"
#include <iostream>
#include <conio.h>
#include <locale>
using namespace std;

namespace lab7a {

    void run_lab7a() {
#ifdef _WIN32
        system("chcp 1251 > nul");
        system("cls");
        setlocale(LC_ALL, "Russian");
#else
        setlocale(LC_ALL, "ru_RU.UTF-8");
#endif

        cout << "Лабораторная работа 7 (Часть А): Перегрузка >> и <<" << endl;
        cout << " 1 - Ввод даты через перегруженный >>" << endl;
        cout << " 2 - Вывод даты через перегруженный <<" << endl;
        cout << " 3 - Следующая дата" << endl;
        cout << " 4 - Разность двух дат" << endl;
       

        DATE d1;
        char ch;
        char smb;

        do {
            cout << "\nВыберите действие: ";
            ch = _getch();
            cout << ch << endl;

            if (ch == 13) break;

            switch (ch) {
            case '1': {
                cout << "Введите дату в формате ДД.ММ.ГГ: ";
                cin >> d1;
                cout << "Дата установлена: " << d1 << endl;
                break;
            }
            case '2': {
                cout << "Введите символ-разделитель: ";
                cin >> smb;
                d1.Print(smb);
                break;
            }
            case '3': {
                DATE d_next = d1.Next();
                cout << "Следующая дата: ";
                d_next.Print('.');
                break;
            }
            case '4': {
                DATE d2;
                cout << "Введите вычитаемую дату (ДД.ММ.ГГ): ";
                cin >> d2;
                DATE d_res = d1.Sub(d2);
                cout << "Разность дат: ";
                d_res.Print('.');
                break;
            }
            default:
                cout << "Введено неверное значение!" << endl;
            }
        } while (ch != 13);
    }

} 