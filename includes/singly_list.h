#pragma once

#include <cstddef>
#include <utility>

template <typename T>
class SinglyList {
private:
    struct Node {
        T data;
        Node* next;
        Node(const T& val, Node* nxt) : data(val), next(nxt) {}
    };

    Node* head;
    size_t sz;

public:
    SinglyList() : head(nullptr), sz(0) {}

    ~SinglyList() {
        while (head != nullptr) {
            Node* tmp = head;
            head = head->next;
            delete tmp;
        }
    }

    SinglyList(const SinglyList& other) : head(nullptr), sz(0) {
        if (other.head == nullptr) return;
        head = new Node(other.head->data, nullptr);
        Node* cur = head;
        Node* otherCur = other.head->next;
        while (otherCur != nullptr) {
            cur->next = new Node(otherCur->data, nullptr);
            cur = cur->next;
            otherCur = otherCur->next;
        }
        sz = other.sz;
    }

    SinglyList(SinglyList&& other) noexcept : head(other.head), sz(other.sz) {
        other.head = nullptr;
        other.sz = 0;
    }

    SinglyList& operator=(SinglyList other) {
        std::swap(head, other.head);
        std::swap(sz, other.sz);
        return *this;
    }

    void PushFront(const T& val) {
        head = new Node(val, head);
        sz++;
    }

    void PopFront() {
        if (head != nullptr) {
            Node* tmp = head;
            head = head->next;
            delete tmp;
            sz--;
        }
    }

    T& Front() {
        return head->data;
    }

    const T& Front() const {
        return head->data;
    }

    bool IsEmpty() const {
        return head == nullptr;
    }

    size_t Size() const {
        return sz;
    }

    void RemoveLastOccurrence(const T& value) {
        if (head == nullptr) return;

        Node* prev = nullptr;
        Node* targetPrev = nullptr;
        bool found = false;
        Node* cur = head;

        while (cur != nullptr) {
            if (cur->data == value) {
                targetPrev = prev;
                found = true;
            }
            prev = cur;
            cur = cur->next;
        }

        if (!found) return;

        if (targetPrev == nullptr) {
            head = head->next;
        }
        else {
            targetPrev->next = targetPrev->next->next;
        }
        sz--;
    }
};