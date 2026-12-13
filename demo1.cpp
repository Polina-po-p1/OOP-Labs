#include "lab1.h"
#include <iostream>
#include <conio.h>
using namespace std;
namespace lab1 {

    void run_lab1() {
#ifdef _WIN32
        system("chcp 1251 > nul");
        system("cls");
#endif

        char ch;
        int dd, mm, yy;
        char smb;

        cout << "Лабораторная работа 1: Классы, конструкторы, деструкторы" << std::endl;
        cout << " 1 - Инициализация (ММ.ДД.ГГ)" << std::endl;
        cout << " 2 - Вывод с разделителем" << std::endl;
        cout << " 3 - Следующая дата" << std::endl;
        cout << " 4 - Разность двух дат" << std::endl;
        
        DATE d1;

        do {
            cout << "\nВыберите действие: ";
            ch = _getch();
            cout << ch << std::endl;

            if (ch == 13) break;

            switch (ch) {
            case '1': {
                cout << "Введите месяц (1-12): ";
                cin >> mm;
                cout << "Введите день (1-31): ";
                cin >> dd;
                cout << "Введите год: ";
                cin >> yy;
                d1 = DATE((month)mm, dd, yy);
                cout << "Дата установлена: " << mm << "." << dd << "." << yy << endl;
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
                cout << "Введите месяц вычитаемой даты (1-12): ";
                cin >> mm;
                cout << "Введите день вычитаемой даты: ";
                cin >> dd;
                cout << "Введите год вычитаемой даты: ";
                cin >> yy;
                DATE d2((month)mm, dd, yy);
                DATE d_res = d1.Sub(d2);
                cout << "Разность дат (по компонентам): ";
                d_res.Print('.');
                break;
            }
            default:
                cout << "Введено неверное значение!" << endl;
            }
        } while (ch != 13);
    }

} 