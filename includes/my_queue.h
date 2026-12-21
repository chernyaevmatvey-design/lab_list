#pragma once

#include <cstddef>
#include <utility>
#include <stdexcept>

template <typename T>
class MyQueue {
private:
    struct Node {
        T data;
        Node* next;
        Node(const T& val, Node* nxt) : data(val), next(nxt) {}
    };

    Node* pFirst;
    Node* pLast;
    size_t sz;

public:
    MyQueue() : pFirst(nullptr), pLast(nullptr), sz(0) {}

    ~MyQueue() {
        while (pFirst != nullptr) {
            Node* tmp = pFirst;
            pFirst = pFirst->next;
            delete tmp;
        }
    }

    MyQueue(const MyQueue& other) : pFirst(nullptr), pLast(nullptr), sz(0) {
        if (other.pFirst == nullptr) return;
        pFirst = new Node(other.pFirst->data, nullptr);
        pLast = pFirst;
        Node* cur = other.pFirst->next;
        while (cur != nullptr) {
            pLast->next = new Node(cur->data, nullptr);
            pLast = pLast->next;
            cur = cur->next;
        }
        sz = other.sz;
    }

    MyQueue(MyQueue&& other) noexcept : pFirst(other.pFirst), pLast(other.pLast), sz(other.sz) {
        other.pFirst = nullptr;
        other.pLast = nullptr;
        other.sz = 0;
    }

    MyQueue& operator=(MyQueue other) {
        std::swap(pFirst, other.pFirst);
        std::swap(pLast, other.pLast);
        std::swap(sz, other.sz);
        return *this;
    }

    void Push(const T& val) {
        Node* node = new Node(val, nullptr);
        if (pFirst == nullptr) {
            pFirst = node;
            pLast = node;
        }
        else {
            pLast->next = node;
            pLast = node;
        }
        sz++;
    }

    void Pop() {
        if (pFirst == nullptr) return;
        Node* tmp = pFirst;
        pFirst = pFirst->next;
        delete tmp;
        if (pFirst == nullptr) pLast = nullptr;
        sz--;
    }

    T& Front() {
        if (pFirst == nullptr) throw std::out_of_range("Queue is empty");
        return pFirst->data;
    }

    const T& Front() const {
        if (pFirst == nullptr) throw std::out_of_range("Queue is empty");
        return pFirst->data;
    }

    T& Back() {
        if (pLast == nullptr) throw std::out_of_range("Queue is empty");
        return pLast->data;
    }

    const T& Back() const {
        if (pLast == nullptr) throw std::out_of_range("Queue is empty");
        return pLast->data;
    }

    bool IsEmpty() const {
        return pFirst == nullptr;
    }

    size_t Size() const {
        return sz;
    }
};