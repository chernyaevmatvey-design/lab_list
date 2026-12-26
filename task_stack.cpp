#include "task_stack.h"

bool CheckBrackets(const std::string& expr) {
    int round = 0;    // счётчик круглых скобок
    int curly = 0;    // счётчик фигурных скобок
    int square = 0;   // счётчик квадратных скобок

    for (char c : expr) {
        if (c == '(') round++;
        else if (c == ')') round--;
        else if (c == '{') curly++;
        else if (c == '}') curly--;
        else if (c == '[') square++;
        else if (c == ']') square--;

        // Если какой-то счётчик стал отрицательным — закрывающих больше, чем открывающих
        if (round < 0 || curly < 0 || square < 0) {
            return false;
        }
    }

    // В конце все счётчики должны быть нулём
    return (round == 0 && curly == 0 && square == 0);
}