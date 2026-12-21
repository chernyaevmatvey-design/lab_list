#include "singly_list.h"
#include <iostream>

int main() {
    setlocale(LC_ALL, "Russian");

    SinglyList<int> list;

    list.PushFront(5);
    list.PushFront(2);
    list.PushFront(2);
    list.PushFront(3);
    list.PushFront(5);
    list.PushFront(2);

    std::cout << "Исходный список (2->5->3->2->2->5):" << std::endl;
    SinglyList<int> temp = list;
    while (!temp.IsEmpty()) {
        std::cout << temp.Front() << " ";
        temp.PopFront();
    }
    std::cout << std::endl;

    std::cout << "\nУдаляем последнее вхождение элемента 2..." << std::endl;
    list.RemoveLastOccurrence(2);

    std::cout << "Результат (2->5->3->2->5):" << std::endl;
    while (!list.IsEmpty()) {
        std::cout << list.Front() << " ";
        list.PopFront();
    }
    std::cout << std::endl;

    return 0;
}