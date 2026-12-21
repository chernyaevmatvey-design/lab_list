#include <gtest/gtest.h>
#include "my_stack.h"

TEST(MyStackTest, DefaultConstructorIsEmpty) {
    MyStack<int> s;
    EXPECT_TRUE(s.IsEmpty());
    EXPECT_EQ(s.Size(), 0);
}

TEST(MyStackTest, PushIncreasesSize) {
    MyStack<int> s;
    s.Push(10);
    EXPECT_EQ(s.Size(), 1);
    EXPECT_FALSE(s.IsEmpty());
}

TEST(MyStackTest, TopReturnsLastPushed) {
    MyStack<int> s;
    s.Push(10);
    s.Push(20);
    s.Push(30);
    EXPECT_EQ(s.Top(), 30);
}

TEST(MyStackTest, PopRemovesTop) {
    MyStack<int> s;
    s.Push(10);
    s.Push(20);
    s.Pop();
    EXPECT_EQ(s.Top(), 10);
    EXPECT_EQ(s.Size(), 1);
}

TEST(MyStackTest, PopOnEmptyDoesNotCrash) {
    MyStack<int> s;
    s.Pop();
    EXPECT_TRUE(s.IsEmpty());
}

TEST(MyStackTest, TopOnEmptyThrows) {
    MyStack<int> s;
    EXPECT_THROW(s.Top(), std::out_of_range);
}

TEST(MyStackTest, LIFOOrder) {
    MyStack<int> s;
    for (int i = 1; i <= 5; ++i) s.Push(i);
    for (int i = 5; i >= 1; --i) {
        EXPECT_EQ(s.Top(), i);
        s.Pop();
    }
    EXPECT_TRUE(s.IsEmpty());
}