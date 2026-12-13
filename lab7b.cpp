#include "lab7b.h"
#include <iostream>
#include <string>
using namespace std;

namespace lab7b {

    ostream& fix(ostream& os) {
        os.setf(ios::fixed, ios::floatfield);
        return os;
    }

    ostream& Setw::operator()(ostream& os) const {
        os.width(width);
        return os;
    }

    ostream& operator<<(ostream& os, const Setw& m) {
        return m(os);
    }

    Setw my_setw(int w) {
        return Setw(w);
    }

    ostream& Setprecision::operator()(ostream& os) const {
        os.precision(precision);
        return os;
    }

    ostream& operator<<(ostream& os, const Setprecision& m) {
        return m(os);
    }

    Setprecision my_setprecision(int p) {
        return Setprecision(p);
    }

    ostream& operator<<(ostream& os, const Number& tb) {
        long long num = tb.value;
        int base = tb.base;

        if (num == 0) {
            os << "0";
            return os;
        }

        bool negative = num < 0;
        if (negative) num = -num;

        string result = "";
        const char* digits = "0123456789ABCDEF";

        while (num > 0) {
            result = digits[num % base] + result;
            num /= base;
        }

        if (negative) result = "-" + result;
        os << result;
        return os;
    }

    Number number(long long value, int base) {
        return Number(value, base);
    }

    void Data::setValue(float _f1, float _f2, char _c, int _i1, int _i2) {
        f1 = _f1;
        f2 = _f2;
        c = _c;
        i1 = _i1;
        i2 = _i2;
    }

    tuple<float, float, char, int, int> Data::getValue() const {
        return make_tuple(f1, f2, c, i1, i2);
    }

} 