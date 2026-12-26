#pragma once

#include <cstddef>
#include <utility>

template <typename T>
class SinglyList {
public:
    struct Node {
        T data;
        Node* next;
        Node(const T& val, Node* nxt) : data(val), next(nxt) {}
    };

private:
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
    void PushBack(const T& val) {
        Node* newNode = new Node(val, nullptr);
        if (head == nullptr) {
            head = newNode;
        }
        else {
            Node* cur = head;
            while (cur->next != nullptr) {
                cur = cur->next;
            }
            cur->next = newNode;
        }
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

    // вставка элемента после узла prev
    void InsertAfter(Node* prev, const T& val) {
        if (prev == nullptr) return;
        Node* newNode = new Node(val, prev->next);
        prev->next = newNode;
        sz++;
    }

    // удаление узла после prev
    void EraseAfter(Node* prev) {
        if (prev == nullptr || prev->next == nullptr) return;
        Node* tmp = prev->next;
        prev->next = tmp->next;
        delete tmp;
        sz--;
    }

    // получить узел по индексу
    Node* GetNode(size_t index) {
        if (index >= sz) return nullptr;
        Node* cur = head;
        for (size_t i = 0; i < index; ++i) {
            cur = cur->next;
        }
        return cur;
    }

    // константная версия
    const Node* GetNode(size_t index) const {
        if (index >= sz) return nullptr;
        const Node* cur = head;
        for (size_t i = 0; i < index; ++i) {
            cur = cur->next;
        }
        return cur;
    }
};