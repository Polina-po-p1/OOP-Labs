#include "lab3b.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
#include <algorithm>
using namespace std;

namespace lab3b {

    Max::Max(int size) : n(size), arr(nullptr) {
        if (n > 0) {
            arr = new double[n];
        }
    }

    Max::~Max() {
        if (arr != nullptr) {
            delete[] arr;
            arr = nullptr;
        }
    }

    void Max::Print() const {
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
    }

    void Max::getRandom(int min, int max) {
        if (min > max) swap(min, max);
        for (int i = 0; i < n; i++) {
            int random_int = rand() % (max - min + 1) + min;
            arr[i] = static_cast<double>(random_int);
        }
    }

    double Max::Sum() const {
        double sum = 0;
        for (int i = 0; i < n; i++) {
            sum += arr[i];
        }
        return sum;
    }

    double Max::getSum_n() const {
        return (n > 0) ? Sum() / n : 0.0;
    }

    double Max::getMax() const {
        if (n == 0) return 0.0;
        double s = getSum_n();
        double maxDev = abs(arr[0] - s);
        for (int i = 1; i < n; i++) {
            double dev = abs(arr[i] - s);
            if (dev > maxDev) {
                maxDev = dev;
            }
        }
        return maxDev;
    }

}