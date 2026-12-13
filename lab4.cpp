#include "lab4.h"
#include <iostream>
using namespace std;

namespace lab4 {

    
    bool vib(int yy) {
        return (yy % 400 == 0) || (yy % 4 == 0 && yy % 100 != 0);
    }

    DATE::DATE() {
        dd = 1; mm = jan; yy = 1; format = '.';
    }

    DATE::DATE(month m, unsigned d, unsigned y) {
        this->mm = m; this->dd = d; this->yy = y; this->format = '.';
    }

    DATE::DATE(const DATE& other) {
        this->dd = other.dd; this->mm = other.mm; this->yy = other.yy; this->format = other.format;
    }

    DATE::~DATE() {}

    void DATE::Print(char smb) const {
        cout << dd << smb << (int)mm << smb << yy;
    }

    DATE DATE::Next() const {
        DATE res;
        res.dd = dd; res.mm = mm; res.yy = yy;
        unsigned daysInMonth = 31;
        if (mm == feb) {
            daysInMonth = vib(yy) ? 29 : 28;
        }
        else if (mm == apr || mm == jun || mm == sep || mm == nov) {
            daysInMonth = 30;
        }
        res.dd++;
        if (res.dd > daysInMonth) {
            res.dd = 1;
            int next_mm = (int)mm + 1;
            if (next_mm > dek) {
                next_mm = jan;
                res.yy++;
            }
            res.mm = static_cast<month>(next_mm);
        }
        return res;
    }

    DATE DATE::Sub(const DATE& what) const {
        DATE res;
        if (what.yy > yy ||
            (what.yy == yy && (int)what.mm > (int)mm) ||
            (what.yy == yy && (int)what.mm == (int)mm && what.dd > dd)) {
            res.dd = 0; res.mm = jan; res.yy = 0;
            return res;
        }
        res.dd = this->dd - what.dd;
        res.mm = static_cast<month>((int)this->mm - (int)what.mm);
        res.yy = this->yy - what.yy;
        return res;
    }

    DATE_n::DATE_n(month m, unsigned d, unsigned y, const string& c)
        : DATE(m, d, y), comment(c) {
    }

    DATE_n::~DATE_n() {}

   
    void DATE_n::Print(char smb) const {
        cout << "[Событие: " << comment << "] Дата: ";
        DATE::Print(smb);
    }

} 