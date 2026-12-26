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
TEST(SinglyListTest, PushBackPreservesOrder) {
    SinglyList<int> list;
    list.PushBack(1);
    list.PushBack(2);
    list.PushBack(3);
    EXPECT_EQ(list.Size(), 3);
    EXPECT_EQ(list.GetNode(0)->data, 1);
    EXPECT_EQ(list.GetNode(1)->data, 2);
    EXPECT_EQ(list.GetNode(2)->data, 3);
}

TEST(SinglyListTest, InsertAfterMiddle) {
    SinglyList<int> list;
    list.PushBack(1);
    list.PushBack(3);
    list.InsertAfter(list.GetNode(0), 2);   // после 1 вставим 2
    EXPECT_EQ(list.Size(), 3);
    EXPECT_EQ(list.GetNode(0)->data, 1);
    EXPECT_EQ(list.GetNode(1)->data, 2);
    EXPECT_EQ(list.GetNode(2)->data, 3);
}

TEST(SinglyListTest, InsertAfterTail) {
    SinglyList<int> list;
    list.PushBack(1);
    list.PushBack(2);
    list.InsertAfter(list.GetNode(1), 3);   // после хвоста
    EXPECT_EQ(list.Size(), 3);
    EXPECT_EQ(list.GetNode(2)->data, 3);
}

TEST(SinglyListTest, InsertAfterNull) {
    SinglyList<int> list;
    list.PushBack(1);
    list.InsertAfter(nullptr, 5);           // nullptr — ничего не вставится
    EXPECT_EQ(list.Size(), 1);
}

TEST(SinglyListTest, EraseAfterMiddle) {
    SinglyList<int> list;
    list.PushBack(1);
    list.PushBack(2);
    list.PushBack(3);
    list.EraseAfter(list.GetNode(0));       // удалим 2
    EXPECT_EQ(list.Size(), 2);
    EXPECT_EQ(list.GetNode(0)->data, 1);
    EXPECT_EQ(list.GetNode(1)->data, 3);
}

TEST(SinglyListTest, EraseAfterTail) {
    SinglyList<int> list;
    list.PushBack(1);
    list.PushBack(2);
    list.PushBack(3);
    list.EraseAfter(list.GetNode(2));       // после хвоста удалять нечего
    EXPECT_EQ(list.Size(), 3);
}

TEST(SinglyListTest, EraseAfterNull) {
    SinglyList<int> list;
    list.PushBack(1);
    list.PushBack(2);
    list.EraseAfter(nullptr);
    EXPECT_EQ(list.Size(), 2);
}

TEST(SinglyListTest, GetNodeOutOfRange) {
    SinglyList<int> list;
    list.PushBack(1);
    EXPECT_EQ(list.GetNode(0)->data, 1);
    EXPECT_EQ(list.GetNode(1), nullptr);    // выход за границы
    EXPECT_EQ(list.GetNode(5), nullptr);
}