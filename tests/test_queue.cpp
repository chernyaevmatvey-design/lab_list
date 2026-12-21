#include <gtest/gtest.h>
#include "my_queue.h"

TEST(MyQueueTest, DefaultConstructorIsEmpty) {
    MyQueue<int> q;
    EXPECT_TRUE(q.IsEmpty());
    EXPECT_EQ(q.Size(), 0);
}

TEST(MyQueueTest, PushIncreasesSize) {
    MyQueue<int> q;
    q.Push(10);
    EXPECT_EQ(q.Size(), 1);
    EXPECT_FALSE(q.IsEmpty());
}

TEST(MyQueueTest, FrontAndBackReturnCorrectElements) {
    MyQueue<int> q;
    q.Push(10);
    q.Push(20);
    q.Push(30);
    EXPECT_EQ(q.Front(), 10);
    EXPECT_EQ(q.Back(), 30);
}

TEST(MyQueueTest, PopRemovesFront) {
    MyQueue<int> q;
    q.Push(10);
    q.Push(20);
    q.Pop();
    EXPECT_EQ(q.Front(), 20);
    EXPECT_EQ(q.Size(), 1);
}

TEST(MyQueueTest, PopOnEmptyDoesNotCrash) {
    MyQueue<int> q;
    q.Pop();
    EXPECT_TRUE(q.IsEmpty());
}

TEST(MyQueueTest, FrontAndBackOnEmptyThrows) {
    MyQueue<int> q;
    EXPECT_THROW(q.Front(), std::out_of_range);
    EXPECT_THROW(q.Back(), std::out_of_range);
}

TEST(MyQueueTest, FIFOOrder) {
    MyQueue<int> q;
    for (int i = 1; i <= 5; ++i) q.Push(i);
    for (int i = 1; i <= 5; ++i) {
        EXPECT_EQ(q.Front(), i);
        q.Pop();
    }
    EXPECT_TRUE(q.IsEmpty());
}