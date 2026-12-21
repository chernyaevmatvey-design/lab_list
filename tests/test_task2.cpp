#include <gtest/gtest.h>
#include "singly_list.h"

TEST(Task2Test, RemoveLastOccurrenceBasic) {
    SinglyList<int> list;
    list.PushFront(5);
    list.PushFront(2);
    list.PushFront(2);
    list.PushFront(3);
    list.PushFront(5);
    list.PushFront(2);

    list.RemoveLastOccurrence(2);

    EXPECT_EQ(list.Size(), 5);
    EXPECT_EQ(list.Front(), 2);
    list.PopFront();
    EXPECT_EQ(list.Front(), 5);
    list.PopFront();
    EXPECT_EQ(list.Front(), 3);
    list.PopFront();
    EXPECT_EQ(list.Front(), 2);
    list.PopFront();
    EXPECT_EQ(list.Front(), 5);
}

TEST(Task2Test, RemoveLastOccurrenceNotFound) {
    SinglyList<int> list;
    list.PushFront(1);
    list.PushFront(2);
    list.RemoveLastOccurrence(99);
    EXPECT_EQ(list.Size(), 2);
}

TEST(Task2Test, RemoveLastOccurrenceFirstElement) {
    SinglyList<int> list;
    list.PushFront(1);
    list.PushFront(2);
    list.PushFront(3);

    list.RemoveLastOccurrence(3);

    EXPECT_EQ(list.Size(), 2);
    EXPECT_EQ(list.Front(), 2);
}

TEST(Task2Test, RemoveLastOccurrenceLastElement) {
    SinglyList<int> list;
    list.PushFront(1);
    list.PushFront(2);
    list.PushFront(3);

    list.RemoveLastOccurrence(1);

    EXPECT_EQ(list.Size(), 2);
    EXPECT_EQ(list.Front(), 3);
}