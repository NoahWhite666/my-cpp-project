#include "labaratornaya7.hpp"
#include "funk.hpp"

#include <iostream>

using std::cout;
using std::cin;
using std::endl;

struct Node {
    int value;
    Node* next;
};

void Print(Node* head) {
    Node* p = head->next;
    while (p != nullptr) {
        cout << p->value << " ";
        p = p->next;
    }
    cout << endl;
}

void Clear(Node* head) {
    Node* p = head->next;
    while (p != nullptr) {
        Node* next = p->next;
        delete p;
        p = next;
    }
}

bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }
    for (int d = 2; d * d <= number; ++d) {
        if (number % d == 0) {
            return false;
        }
    }
    return true;
}

void RemoveMultiplesOfThree(Node* head) {
    Node* p = head;
    while (p->next != nullptr) {
        if (p->next->value % 3 == 0 && p->next->value != 3) {
            Node* del = p->next;
            p->next = del->next;
            delete del;
        } else {
            p = p->next;
        }
    }
}

void DuplicatePrimes(Node* head) {
    Node* p = head->next;
    while (p != nullptr) {
        if (isPrime(p->value)) {
            Node* copy = new Node;
            copy->value = p->value;
            copy->next = p->next;
            p->next = copy;
            p = copy;
        }
        p = p->next;
    }
}

void Sort(Node* head) {
    Node* p = head->next;
    while (p != nullptr) {
        Node* q = p->next;
        while (q != nullptr) {
            if (p->value > q->value) {
                int tmp = p->value;
                p->value = q->value;
                q->value = tmp;
            }
            q = q->next;
        }
        p = p->next;
    }
}

void task8() {
    printTitle("ОДНОСВЯЗНЫЙ СПИСОК");

    int n;
    cout << "Введите количество чисел: ";
    cin >> n;

    Node* head = new Node;
    head->next = nullptr;
    Node* tail = head;

    bool hasOne = false;

    cout << "Введите числа: ";
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        int first = x;
        while (first >= 10) {
            first = first / 10;
        }
        if (first == 1) {
            hasOne = true;
        }

        tail->next = new Node;
        tail = tail->next;
        tail->value = x;
        tail->next = nullptr;
    }

    if (hasOne) {
        Sort(head);
    } else {
        RemoveMultiplesOfThree(head);
        DuplicatePrimes(head);
    }

    Print(head);

    Clear(head);
    delete head;
}
