#pragma once
#include <iostream>

namespace lab3a {

    class Number {
    public:
        int id;
        double znac;
        Number(int id, double znac);
        void print() const;
    };

    struct Node {
        Number ch;
        Node* next;
        Node* prev;
        Node(Number c);
    };

    class List {
    private:
        Node* head;
    public:
        List();
        ~List();
        void append(int id, double znac);
        void print() const;
        void Sort();
    };

    void run_lab3a();

} 