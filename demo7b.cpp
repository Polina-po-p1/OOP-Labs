#include "lab7b.h"
#include <iostream>
#include <fstream>
#include <locale>
using namespace std;

namespace lab7b {

void run_lab7b() {
#ifdef _WIN32
    system("chcp 1251 > nul");
    system("cls");
    setlocale(LC_ALL, "Russian");
#else
    setlocale(LC_ALL, "ru_RU.UTF-8");
#endif

    cout << "Лабораторная работа 7 (Часть Б): Потоковый ввод/вывод" << endl;
    
    float f1, f2;
    int i1, i2;
    char c;
    
    cout << "Введите: f1 i1 c i2 f2" << endl;
    cin >> f1 >> i1 >> c >> i2 >> f2;
    
    Data data;
    data.setValue(f1, f2, c, i1, i2);
    
    float out_f1, out_f2;
    char out_c;
    int out_i1, out_i2;
    tie(out_f1, out_f2, out_c, out_i1, out_i2) = data.getValue();
    
    cout << "\nРезультат:\n";
    cout.fill('*');
    cout << my_setw(9) << number(out_i2, 8) << " ";
    cout << my_setw(6) << fix << my_setprecision(2) << out_f2 << " ";
    cout << my_setw(9) << number(out_i1, 8) << " ";
    cout << my_setw(9) << out_c << " ";
    cout << my_setw(6) << fix << my_setprecision(1) << out_f1 << endl;
    
    ofstream out("result.txt");
    if (out.is_open()) {
        out.fill('*');
        out << my_setw(9) << number(out_i2, 8) << " "
            << my_setw(6) << fix << my_setprecision(2) << out_f2 << " "
            << my_setw(9) << number(out_i1, 8) << " "
            << my_setw(9) << out_c << " "
            << my_setw(6) << fix << my_setprecision(1) << out_f1 << endl;
        out.close();
        cout << "\nРезультат сохранен в файл result.txt" << endl;
    } else {
        cout << "\nОшибка: не удалось открыть файл для записи!" << endl;
    }
    
    cout << "\nНажмите Enter для возврата в главное меню..." << endl;
    cin.ignore();
    cin.get();
}

} 