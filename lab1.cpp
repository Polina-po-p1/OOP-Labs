#include "lab1.h"
#include <iostream>

namespace lab1 {

    DATE::DATE() {
        dd = 1;
        mm = jan;
        yy = 1;
        format = '.';
    }

    DATE::DATE(month m, unsigned d, unsigned y) {
        this->mm = m;
        this->dd = d;
        this->yy = y;
        this->format = '.';
    }

    void DATE::Print(char smb) {
        std::cout << dd << smb << (int)mm << smb << yy << std::endl;
    }

    DATE DATE::Next() {
        DATE res;
        res.dd = dd;
        res.mm = mm;
        res.yy = yy;

        unsigned daysInMonth = 31;
        if (mm == feb) {
            daysInMonth = 28;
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
            res.mm = (month)next_mm;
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

    DATE::~DATE() {
    }

} 