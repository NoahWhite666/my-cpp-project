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
    // 0 и 1 не являются простыми числами.
    if (number <= 1) {
        return false;
    }

    // Если число делится на d, то оно не простое.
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
        // Число 3 оставляем, остальные числа, кратные 3, удаляем.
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
        // Если число простое, вставляем после него копию.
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
    // Сравниваем значения и меняем их местами, пока не получится порядок по возрастанию.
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
    printBigTitle("....ЛАБАРАТОРНАЯ №7....");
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

        // Проверяем, начинается ли число с цифры 1.
        int first = x;
        while (first >= 10) {
            first = first / 10;
        }
        if (first == 1) {
            hasOne = true;
        }

        // Добавляем число в конец списка.
        tail->next = new Node;
        tail = tail->next;
        tail->value = x;
        tail->next = nullptr;
    }

    if (hasOne) {
        // Есть число, которое начинается с цифры 1, значит сортируем.
        Sort(head);
    } else {
        // Иначе удаляем кратные 3 (кроме 3) и дублируем простые числа.
        RemoveMultiplesOfThree(head);
        DuplicatePrimes(head);
    }

    Print(head);

    Clear(head);
    delete head;
}
