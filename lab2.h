#pragma once
#include <iostream>

namespace lab2 {

    class Chiclo {
    public:
        int id;
        double znac;
        Chiclo(int id, double znac);
        void print() const;
    };

    struct Node {
        Chiclo ch;
        Node* next;
        Node* prev;
        Node(Chiclo c);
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

    void run_lab2();

} 