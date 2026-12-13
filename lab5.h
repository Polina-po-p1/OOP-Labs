#pragma once
#include <iostream>
#include <cstdlib>

namespace lab5 {

    enum month { jan = 1, feb, mar, apr, may, jun, jul, aug, sep, okt, nov, dek };

    class DATE {
    public:
        DATE();
        DATE(month mm, unsigned dd, unsigned yy);
        ~DATE();

        void Print();
        void Print(char smb);
        DATE Next();
        DATE Prev();
        DATE Sub(DATE what);

        
        DATE operator++();          
        DATE operator++(int);       
        DATE operator--();          
        DATE operator--(int);       
        DATE operator-(DATE what);  

       
        bool operator==(const DATE& other) const;
        bool operator!=(const DATE& other) const;
        bool operator<(const DATE& other) const;
        bool operator>(const DATE& other) const;
        bool operator<=(const DATE& other) const;
        bool operator>=(const DATE& other) const;

        
        void* operator new(size_t size);
        void operator delete(void* ptr) noexcept;
        void* operator new[](size_t size);
        void operator delete[](void* ptr) noexcept;

        
        unsigned operator()(int index);
        unsigned operator[](int index);

        friend std::ostream& operator<<(std::ostream& os, const DATE& d);

    private:
        unsigned dd;
        month mm;
        unsigned yy;
        char format;

        
        unsigned getDays() const;
        long long toDay() const;
    };

   
    void run_lab5();

} 