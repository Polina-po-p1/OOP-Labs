#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <type_traits>
#include <iomanip>

namespace lab6 {

    using namespace std;
    template <class T>
    class Mas {
        T* m;
        int size;
    public:
        Mas(int sz);
        ~Mas();
        void get_m();
        void print();
        T max_m();
        void print_m();
    };

   
    template <class T>
    Mas<T>::Mas(int sz) {
        size = sz;
        m = new T[size];
    }

    template <class T>
    Mas<T>::~Mas() {
        delete[] m;
    }

    template <class T>
    void Mas<T>::get_m() {
        cout << "Введите " << size << " элементов: ";
        for (int i = 0; i < size; i++) {
            string input;
            cin >> input;

            bool isIntType = is_same<T, int>::value || is_same<T, long>::value || is_same<T, short>::value;
            bool isFloatType = is_same<T, float>::value;
            bool isDoubleType = is_same<T, double>::value;

            if (isIntType) {
                if (input.find('.') != string::npos) {
                    cout << "Ошибка. Повторите: ";
                    i--;
                    continue;
                }
            }
            else if (isFloatType) {
                if (input.find('.') == string::npos) {
                    cout << "Ошибка, нужно вводить число с точкой и f. Повторите: ";
                    i--;
                    continue;
                }
                if (input.back() != 'f' && input.back() != 'F') {
                    cout << "Ошибка, нужно вводить число с точкой и f. Повторите:";
                    i--;
                    continue;
                }
            }
            else if (isDoubleType) {
                if (input.find('.') == string::npos) {
                    cout << "Ошибка, нужно вводить число с точкой. Повторите: ";
                    i--;
                    continue;
                }
            }

            string parseStr = input;
            if (parseStr.back() == 'f' || parseStr.back() == 'F') {
                parseStr.pop_back();
            }
            istringstream iss(parseStr);
            if (!(iss >> m[i])) {
                cout << "Ошибка. Повторите: ";
                i--;
            }
        }
    }

    template <class T>
    void Mas<T>::print() {
        if (is_same<T, float>::value) {
            cout << fixed << setprecision(1);
            for (int i = 0; i < size; i++) cout << m[i] << "f ";
            cout << defaultfloat;
        }
        else if (is_same<T, double>::value) {
            cout << fixed << setprecision(1);
            for (int i = 0; i < size; i++) cout << m[i] << " ";
            cout << defaultfloat;
        }
        else {
            for (int i = 0; i < size; i++) cout << m[i] << " ";
        }
        cout << endl;
    }

    template <class T>
    T Mas<T>::max_m() {
        T val = m[0];
        for (int i = 1; i < size; i++) {
            if (m[i] > val) val = m[i];
        }
        return val;
    }

    template <class T>
    void Mas<T>::print_m() {
        T val = max_m();
        for (int i = 0; i < size; i++) m[i] = val - m[i];
    }

    inline void m_printf(const char* format) {
        while (*format) {
            if (*format == '%') {
                format++;
                if (*format) format++;
            }
            cout << *format;
            format++;
        }
    }

   
    template<typename T, typename... Args>
    void m_printf(const char* format, T value, Args... args) {
        while (*format) {
            if (*format == '%') {
                format++;
                if (*format) format++;
                cout << value;
                m_printf(format, args...);
                return;
            }
            cout << *format;
            format++;
        }
    }

   
    void run_lab6();

} 