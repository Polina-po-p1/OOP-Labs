#pragma once
#include <iostream>

namespace lab3b {

    class Max {
    private:
        double* arr;
        int n;
    public:
        Max(int size);
        ~Max();
        void Print() const;
        void getRandom(int min, int max);
        double Sum() const;
        double getSum_n() const;
        double getMax() const;
    };

    void run_lab3b();

} 
