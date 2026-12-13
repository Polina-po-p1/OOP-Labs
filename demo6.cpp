#include "lab6.h"
#include <iostream>
#include <locale>
using namespace std;

namespace lab6 {

    void run_lab6() {
#ifdef _WIN32
        system("chcp 1251 > nul");
        system("cls");
        setlocale(LC_ALL, "Russian");
#else
        setlocale(LC_ALL, "ru_RU.UTF-8");
#endif

        cout << "=== Лабораторная работа №6: Шаблоны классов и функций ===" << endl;

       
        int n_int;
        cout << "Введите размер массива для int: ";
        cin >> n_int;
        Mas<int> a(n_int);
        a.get_m();
        cout << "Исходный: ";
        a.print();
        a.print_m();
        cout << "Дополнения: ";
        a.print();

  
        int d_int;
        cout << "Введите размер массива для double: ";
        cin >> d_int;
        Mas<double> b(d_int);
        b.get_m();
        cout << "Исходный: ";
        b.print();
        b.print_m();
        cout << "Дополнения: ";
        b.print();

        int f_int;
        cout << "Введите размер массива для float: ";
        cin >> f_int;
        Mas<float> c(f_int);
        c.get_m();
        cout << "Исходный: ";
        c.print();
        c.print_m();
        cout << "Дополнения: ";
        c.print();

        cout << endl;

        
        cout << "Демонстрация m_printf: " << endl;
        m_printf("число=%d\n", 10);
        m_printf("a=%d, b=%d, c=%d\n", 1, 2, 3);

       
        cin.ignore();
        cin.get();
    }

}