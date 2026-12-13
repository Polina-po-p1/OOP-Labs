#include "lab4.h"
#include <iostream>
#include <conio.h>
#include <locale>
using namespace std;

namespace lab4 {

    void run_lab4() {
#ifdef _WIN32
        system("chcp 1251 > nul");
        system("cls");
        setlocale(LC_ALL, "Russian");
#else
        setlocale(LC_ALL, "ru_RU.UTF-8");
#endif

        cout << "Лабораторная работа 4: Наследование и виртуальные функции" << endl;
        cout << " 1 - Инициализация (ММ.ДД.ГГ)" << endl;
        cout << " 2 - Вывод с разделителем" << endl;
        cout << " 3 - Следующая дата" << endl;
        cout << " 4 - Разность двух дат" << endl;
        cout << " 5 - Демонстрация виртуальной функции (полиморфизм)" << endl;
       

        DATE d1;
        char ch;
        int dd, mm, yy;
        char smb;

        do {
            cout << "\nВыберите действие: ";
            ch = _getch();
            cout << ch << endl;

            if (ch == 13) break; 

            switch (ch) {
            case '1': {
                cout << "Введите месяц (1-12): "; cin >> mm;
                cout << "Введите день (1-31): "; cin >> dd;
                cout << "Введите год: "; cin >> yy;
                d1 = DATE(static_cast<month>(mm), dd, yy);
                cout << "Дата установлена: " << mm << "." << dd << "." << yy << endl;
                break;
            }
            case '2': {
                cout << "Введите символ-разделитель: "; cin >> smb;
                d1.Print(smb);
                cout << endl;
                break;
            }
            case '3': {
                DATE d_next = d1.Next();
                cout << "Следующая дата: ";
                d_next.Print('.');
                cout << endl;
                break;
            }
            case '4': {
                cout << "Введите день вычитаемой даты: "; cin >> dd;
                cout << "Введите месяц вычитаемой даты (1-12): "; cin >> mm;
                cout << "Введите год вычитаемой даты: "; cin >> yy;
                DATE d2(static_cast<month>(mm), dd, yy);
                if (yy > d1.get_yy() || mm > (int)d1.get_mm() || dd > d1.get_dd()) {
                    cout << "Ошибка: вторая дата больше первой! Вычитание невозможно." << endl;
                }
                else {
                    DATE d_res = d1.Sub(d2);
                    if (d_res.get_dd() != 0 || d_res.get_yy() != 0 || (int)d_res.get_mm() != 0) {
                        cout << "Разность дат (по компонентам): ";
                        d_res.Print('.');
                        cout << endl;
                    }
                    else {
                        cout << "Даты совпадают, разность равна нулю." << endl;
                    }
                }
                break;
            }
            case '5': {
                DATE base_date(jul, 4, 2026);
                DATE_n event1(dek, 31, 2024, "Новый год");

                DATE* ptr = nullptr;

                ptr = &base_date;
                cout << "Вызов через указатель базового класса:" << endl;
                cout << "   ";
                ptr->Print('-');
                cout << endl;

                
                ptr = &event1;
                cout << "Вызов через указатель базового класса, но объект производного (полиморфизм):" << endl;
                cout << "   ";
                ptr->Print('-');
                cout << endl;
                break;
            }
            default:
                cout << "Введено неверное значение!" << endl;
            }
        } while (ch != 13);
    }

} 