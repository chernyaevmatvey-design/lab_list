#include <gtest/gtest.h>
#include "singly_list.h"

TEST(SinglyListTest, DefaultConstructorIsEmpty) {
    SinglyList<int> list;
    EXPECT_TRUE(list.IsEmpty());
    EXPECT_EQ(list.Size(), 0);
}

TEST(SinglyListTest, PushAndPopFront) {
    SinglyList<int> list;
    list.PushFront(10);
    list.PushFront(20);
    EXPECT_EQ(list.Size(), 2);
    EXPECT_EQ(list.Front(), 20);

    list.PopFront();
    EXPECT_EQ(list.Front(), 10);
    EXPECT_EQ(list.Size(), 1);
}

TEST(SinglyListTest, CopyConstructor) {
    SinglyList<int> list1;
    list1.PushFront(5);
    SinglyList<int> list2(list1);
    EXPECT_EQ(list2.Front(), 5);
    EXPECT_EQ(list1.Size(), list2.Size());
}