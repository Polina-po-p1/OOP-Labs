#include "lab5.h"
#include <iostream>
#include <conio.h>
#include <locale>
using namespace std;

namespace lab5 {

    void run_lab5() {
#ifdef _WIN32
        system("chcp 1251 > nul");
        system("cls");
        setlocale(LC_ALL, "Russian");
#else
        setlocale(LC_ALL, "ru_RU.UTF-8");
#endif

        cout << "Лабораторная работа 5: Перегрузка операторов" << endl;
        cout << " 1 - Инициализация (ММ.ДД.ГГ)" << endl;
        cout << " 2 - Вывод с разделителем" << endl;
        cout << " 3 - Следующая дата" << endl;
        cout << " 4 - Разность двух дат)" << endl;
       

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
                cout << "Дата установлена: " << d1 << endl;
                break;
            }
            case '2': {
                cout << "Введите символ-разделитель: "; cin >> smb;
                d1.Print(smb);
                break;
            }
            case '3': {
                ++d1;
                cout << "Следующая дата (после ++d1): " << d1 << endl;
                break;
            }
            case '4': {
                cout << "Введите месяц вычитаемой даты (1-12): "; cin >> mm;
                cout << "Введите день вычитаемой даты: "; cin >> dd;
                cout << "Введите год вычитаемой даты: "; cin >> yy;
                DATE d2(static_cast<month>(mm), dd, yy);
                cout << "Разность дат (d1 - d2): " << (d1 - d2) << endl;
                break;
            }
            case '5': {
                cout << "\nДЕМОСТРАЦИЯ ПЕРЕГРУЗКИ" << endl;
                DATE t1(okt, 15, 2026);
                DATE t2(okt, 20, 2026);
                DATE t3(okt, 15, 2026);

                cout << "1. Операторы () и []: t1(0)=" << t1(0) << ", t1[1]=" << t1[1] << ", t1[2]=" << t1[2] << endl;
                cout << "2. Потоковый вывод (<<): t1 = " << t1 << endl;
                cout << "3. Префиксный инкремент: ++t1 = " << ++t1 << endl;
                cout << "   Префиксный декремент: --t1 = " << --t1 << endl;
                cout << "4. Постфиксный инкремент: t1++ = " << t1++ << " (текущее t1 = " << t1 << ")" << endl;
                cout << "   Постфиксный декремент: t1-- = " << t1-- << " (текущее t1 = " << t1 << ")" << endl;

                cout << "\n5. Операторы сравнения (t1=" << t1 << ", t2=" << t2 << ", t3=" << t3 << "):" << endl;
                cout << "   t1 == t3 : " << (t1 == t3 ? "true" : "false") << endl;
                cout << "   t1 != t2 : " << (t1 != t2 ? "true" : "false") << endl;
                cout << "   t1 <  t2 : " << (t1 < t2 ? "true" : "false") << endl;
                cout << "   t1 >  t2 : " << (t1 > t2 ? "true" : "false") << endl;

                cout << "\n6. Перегрузка new и delete:" << endl;
                DATE* p = new DATE((month)5, 9, 2026);
                cout << "   Созданный объект: " << *p << endl;
                delete p;

                cout << "\n7. Перегрузка new[] и delete[]:" << endl;
                DATE* arr = new DATE[1];
                delete[] arr;
               
                break;
            }
            default:
                cout << "Введено неверное значение!" << endl;
            }
        } while (ch != 13);
    }

}