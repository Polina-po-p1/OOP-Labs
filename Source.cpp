#include <iostream>
#include <conio.h>
#include <locale>

#include "lab1.h"
#include "lab2.h"
#include "lab3a.h"
#include "lab3b.h"
#include "lab4.h"
#include "lab5.h"
#include "lab6.h"
#include "lab7a.h"
#include "lab7b.h"

using namespace std;

int main() {
    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    char choice;
    do {
        system("cls");
    
        cout << "Выберите лабораторную работу:" << endl;
        cout << "1 - ЛР 1: Классы, конструкторы, деструкторы" << endl;
        cout << "2 - ЛР 2: Использование указателей" << endl;
        cout << "3 - ЛР 3 (А): Динамическое создание (список)" << endl;
        cout << "4 - ЛР 3 (Б): Динамические массивы" << endl;
        cout << "5 - ЛР 4: Наследование и виртуальные функции" << endl;
        cout << "6 - ЛР 5: Перегрузка операторов" << endl;
        cout << "7 - ЛР 6: Шаблоны классов и функций" << endl;
        cout << "8 - ЛР 7 (А): Потоковый ввод/вывод (>> и <<)" << endl;
        cout << "9 - ЛР 7 (Б): Манипуляторы и файлы" << endl;
        cout << "0 - ВЫХОД" << endl;
       
        cout << "\nВаш выбор: ";

        choice = _getch();
        cout << choice << endl;

        switch (choice) {
        case '1': lab1::run_lab1(); break;
        case '2': lab2::run_lab2(); break;
        case '3': lab3a::run_lab3a(); break;
        case '4': lab3b::run_lab3b(); break;
        case '5': lab4::run_lab4(); break;
        case '6': lab5::run_lab5(); break;
        case '7': lab6::run_lab6(); break;
        case '8': lab7a::run_lab7a(); break;
        case '9': lab7b::run_lab7b(); break;
        case '0':
        default:
            cout << "\nНеверный выбор! Нажмите любую клавишу..." << endl;
            _getch();
        }

    
    } while (choice != '0');

    return 0;
}