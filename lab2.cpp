#include "lab2.h"
#include <iostream>
#include <utility>

namespace lab2 {

    Chiclo::Chiclo(int i, double z) : id(i), znac(z) {}

    void Chiclo::print() const {
        std::cout << "ID:" << id << " значение:" << znac;
    }

    Node::Node(Chiclo c) : ch(c), prev(nullptr), next(nullptr) {}

    List::List() : head(nullptr) {}

    List::~List() {
        Node* cur = head;
        while (cur != nullptr) {
            Node* nextNode = cur->next;
            delete cur;
            cur = nextNode;
        }
    }

    void List::append(int id, double znac) {
        Node* newNode = new Node(Chiclo(id, znac));
        if (head == nullptr) {
            head = newNode;
        }
        else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    void List::print() const {
        Node* t = head;
        while (t != nullptr) {
            t->ch.print();
            std::cout << "___";
            t = t->next;
        }
    }

    void List::Sort() {
        if (head == nullptr || head->next == nullptr) return;

        bool swapped;
        Node* ptr1;
        Node* lptr = nullptr;

        do {
            swapped = false;
            ptr1 = head;
            while (ptr1->next != lptr) {
                if (ptr1->ch.znac > ptr1->next->ch.znac) {
                    std::swap(ptr1->ch, ptr1->next->ch);
                    swapped = true;
                }
                ptr1 = ptr1->next;
            }
            lptr = ptr1;
        } while (swapped);
    }

} 