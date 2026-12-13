#pragma once
#include <iostream>
#include <string>
#include <tuple>

namespace lab7b {

   
    std::ostream& fix(std::ostream& os);

    class Setw {
        int width;
    public:
        Setw(int w) : width(w) {}
        std::ostream& operator()(std::ostream& os) const;
    };

    std::ostream& operator<<(std::ostream& os, const Setw& m);
    Setw my_setw(int w);

    
    class Setprecision {
        int precision;
    public:
        Setprecision(int p) : precision(p) {}
        std::ostream& operator()(std::ostream& os) const;
    };

    std::ostream& operator<<(std::ostream& os, const Setprecision& m);
    Setprecision my_setprecision(int p);

    class Number {
        long long value;
        int base;
    public:
        Number(long long v, int b) : value(v), base(b) {}
        friend std::ostream& operator<<(std::ostream& os, const Number& tb);
    };

    Number number(long long value, int base);

    
    class Data {
        float f1, f2;
        char c;
        int i1, i2;
    public:
        void setValue(float f1, float f2, char c, int i1, int i2);
        std::tuple<float, float, char, int, int> getValue() const;
    };

    void run_lab7b();

} 