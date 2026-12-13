#pragma once
#include <iostream>

namespace lab1 {

    enum month { jan = 1, feb, mar, apr, may, jun, jul, aug, sep, okt, nov, dek };

    class DATE {
    public:
        DATE();
        DATE(month mm, unsigned dd, unsigned yy);
        void Print(char smb);
        DATE Next();
        DATE Sub(DATE what);
        ~DATE();

    private:
        unsigned dd;
        month mm;
        unsigned yy;
        char format;
    };

    void run_lab1();

} 