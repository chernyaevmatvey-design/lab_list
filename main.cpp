#include "singly_list.h"
#include "task_stack.h"
#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <limits>

// Вспомогательная функция: вывод списка
void PrintList(SinglyList<int>& list) {
    for (size_t i = 0; i < list.Size(); ++i) {
        std::cout << list.GetNode(i)->data;
        if (i + 1 < list.Size()) {
            std::cout << " -> ";
        }
    }
    std::cout << std::endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    while (true) {
        std::cout << "\n========== Меню ==========\n";
        std::cout << "1. Задача 2: удалить последнее вхождение элемента из списка\n";
        std::cout << "2. Задача 3: проверка расстановки скобок\n";
        std::cout << "0. Выход\n";
        std::cout << "Ваш выбор: ";

        int choice;
        if (!(std::cin >> choice)) {
            std::cout << "Некорректный ввод. Выход.\n";
            break;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (choice == 0) {
            std::cout << "Выход из программы.\n";
            break;
        }
        else if (choice == 1) {
            std::cout << "Введите числа списка через пробел (напр.: 2 5 3 2 2 5): ";
            std::string line;
            std::getline(std::cin, line);
            std::istringstream iss(line);

            SinglyList<int> list;
            int x;
            while (iss >> x) {
                list.PushBack(x);
            }

            if (list.IsEmpty()) {
                std::cout << "Список пуст, ничего удалять не нужно.\n";
                continue;
            }

            std::cout << "Исходный список: ";
            PrintList(list);

            std::cout << "Введите элемент, последнее вхождение которого удалить: ";
            int target;
            if (!(std::cin >> target)) {
                std::cout << "Некорректный ввод числа.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            list.RemoveLastOccurrence(target);
            std::cout << "Результат после удаления: ";
            PrintList(list);
        }
        else if (choice == 2) {
            std::cout << "Введите последовательность со скобками (напр.: ({[]}) ): ";
            std::string expr;
            std::getline(std::cin, expr);

            if (CheckBrackets(expr)) {
                std::cout << "Верная расстановка скобок\n";
            }
            else {
                std::cout << "Неверная расстановка скобок\n";
            }
        }
        else {
            std::cout << "Неизвестный пункт меню.\n";
        }
    }

    return 0;
}