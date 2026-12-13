#pragma once
#include <iostream>

namespace lab7a {

    enum month { jan = 1, feb, mar, apr, may, jun, jul, aug, sep, okt, nov, dek };

    class DATE {
    public:
        DATE();
        DATE(month mm, unsigned dd, unsigned yy);
        void Print(char smb);
        DATE Next();
        DATE Sub(DATE what);
        ~DATE();

       
        friend std::ostream& operator<<(std::ostream& os, const DATE& d);
        friend std::istream& operator>>(std::istream& is, DATE& d);

    private:
        unsigned dd;
        month mm;
        unsigned yy;
        char format;
    };

    void run_lab7a();

} 