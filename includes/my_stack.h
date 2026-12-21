#pragma once

#include "singly_list.h"
#include <stdexcept>

template <typename T>
class MyStack {
    SinglyList<T> list;
public:
    void Push(const T& val) {
        list.PushFront(val);
    }

    void Pop() {
        if (list.IsEmpty()) return;
        list.PopFront();
    }

    T& Top() {
        if (list.IsEmpty()) throw std::out_of_range("Stack is empty");
        return list.Front();
    }

    const T& Top() const {
        if (list.IsEmpty()) throw std::out_of_range("Stack is empty");
        return list.Front();
    }

    bool IsEmpty() const {
        return list.IsEmpty();
    }

    size_t Size() const {
        return list.Size();
    }
};