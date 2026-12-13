#pragma once
#include <iostream>
#include <string>

namespace lab4 {

    enum month { jan = 1, feb, mar, apr, may, jun, jul, aug, sep, okt, nov, dek };

    class DATE {
    protected:
        unsigned dd;
        month mm;
        unsigned yy;
        char format;
    public:
        DATE();
        DATE(month mm, unsigned dd, unsigned yy);
        DATE(const DATE& other);
        ~DATE();

        virtual void Print(char smb) const;
        DATE Next() const;
        DATE Sub(const DATE& what) const;

        unsigned get_dd() const { return dd; }
        month get_mm() const { return mm; }
        unsigned get_yy() const { return yy; }
    };

    class DATE_n : public DATE {
    private:
        std::string comment;
    public:
        DATE_n(month mm, unsigned dd, unsigned yy, const std::string& c);
        ~DATE_n();

        void Print(char smb) const override; // override - современный стандарт C++
    };

    void run_lab4();

} 