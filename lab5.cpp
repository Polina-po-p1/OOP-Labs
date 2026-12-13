#include "lab5.h"
#include <iostream>
#include <cstdlib>
using namespace std;

namespace lab5 {

    unsigned DATE::getDays() const {
        if (mm == feb) return 28;
        if (mm == apr || mm == jun || mm == sep || mm == nov) return 30;
        return 31;
    }

    long long DATE::toDay() const {
        return (long long)yy * 365 + (long long)(int)mm * 31 + dd;
    }

    DATE::DATE() {
        dd = 1; mm = jan; yy = 1; format = '.';
    }

    DATE::DATE(month m, unsigned d, unsigned y) {
        this->mm = m;
        this->dd = d;
        this->yy = y;
        this->format = '.';
    }

    DATE::~DATE() {}

    void DATE::Print() {
        cout << dd << ". " << (int)mm << ". " << yy << endl;
    }

    void DATE::Print(char smb) {
        cout << dd << smb << (int)mm << smb << yy << endl;
    }

    DATE DATE::Next() {
        DATE res;
        res.dd = dd; res.mm = mm; res.yy = yy;
        unsigned daysInMonth = getDays();
        res.dd++;
        if (res.dd > daysInMonth) {
            res.dd = 1;
            int next_mm = (int)mm + 1;
            if (next_mm > dek) { next_mm = jan; res.yy++; }
            res.mm = (month)next_mm;
        }
        return res;
    }

    DATE DATE::Prev() {
        DATE res;
        res.dd = dd; res.mm = mm; res.yy = yy;
        res.dd--;
        if (res.dd == 0) {
            int prev_mm = (int)mm - 1;
            if (prev_mm < jan) { prev_mm = dek; res.yy--; }
            res.mm = (month)prev_mm;
            res.dd = res.getDays();
        }
        return res;
    }

    DATE DATE::Sub(DATE what) {
        DATE res;
        res.dd = this->dd - what.dd;
        res.mm = (month)((int)this->mm - (int)what.mm);
        res.yy = this->yy - what.yy;
        return res;
    }

   

    DATE DATE::operator++() {           // префиксный
        *this = this->Next();
        return *this;
    }

    DATE DATE::operator++(int) {        // постфиксный
        DATE tmp = *this;
        *this = this->Next();
        return tmp;
    }

    DATE DATE::operator--() {           
        *this = this->Prev();
        return *this;
    }

    DATE DATE::operator--(int) {        
        DATE tmp = *this;
        *this = this->Prev();
        return tmp;
    }

    bool DATE::operator==(const DATE& other) const {
        return dd == other.dd && mm == other.mm && yy == other.yy;
    }

    bool DATE::operator!=(const DATE& other) const {
        return !(*this == other);
    }

    bool DATE::operator<(const DATE& other) const {
        return toDay() < other.toDay();
    }

    bool DATE::operator>(const DATE& other) const {
        return other < *this;
    }

    bool DATE::operator<=(const DATE& other) const {
        return !(*this > other);
    }

    bool DATE::operator>=(const DATE& other) const {
        return !(*this < other);
    }

    DATE DATE::operator-(DATE what) {
        return this->Sub(what);
    }

    void* DATE::operator new(size_t size) {
        cout << "[new] Выделено " << size << " байт" << endl;
        return malloc(size);
    }

    void DATE::operator delete(void* ptr) noexcept {
        cout << "[delete] Память освобождена" << endl;
        free(ptr);
    }

    void* DATE::operator new[](size_t size) {
        cout << "[new[]] Выделено " << size << " байт для массива" << endl;
        return malloc(size);
    }

    void DATE::operator delete[](void* ptr) noexcept {
        cout << "[delete[]] Память массива освобождена" << endl;
        free(ptr);
    }

    unsigned DATE::operator()(int index) {
        switch (index) {
        case 0: return dd;
        case 1: return (unsigned)mm;
        case 2: return yy;
        default: return 0;
        }
    }

    unsigned DATE::operator[](int index) {
        return (*this)(index);
    }

    ostream& operator<<(ostream& os, const DATE& d) {
        os << d.dd << ". " << (int)d.mm << ". " << d.yy;
        return os;
    }

} 