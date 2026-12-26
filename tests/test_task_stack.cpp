#include <gtest/gtest.h>
#include "task_stack.h"

TEST(TaskStackTest, EmptyString) {
    EXPECT_TRUE(CheckBrackets(""));
}

TEST(TaskStackTest, SimpleParentheses) {
    EXPECT_TRUE(CheckBrackets("()"));
    EXPECT_TRUE(CheckBrackets("(())"));
    EXPECT_TRUE(CheckBrackets("()()"));
}

TEST(TaskStackTest, SimpleBraces) {
    EXPECT_TRUE(CheckBrackets("{}"));
    EXPECT_TRUE(CheckBrackets("{{}}"));
}

TEST(TaskStackTest, SimpleBrackets) {
    EXPECT_TRUE(CheckBrackets("[]"));
    EXPECT_TRUE(CheckBrackets("[[]]"));
}

TEST(TaskStackTest, MixedBracketsNoNesting) {
    EXPECT_TRUE(CheckBrackets("{(})"));
    EXPECT_TRUE(CheckBrackets("[(])"));
    EXPECT_TRUE(CheckBrackets("({)}"));
    EXPECT_TRUE(CheckBrackets("{[}]"));
}

TEST(TaskStackTest, InvalidClosing) {
    EXPECT_FALSE(CheckBrackets(")("));
    EXPECT_FALSE(CheckBrackets("}{"));
    EXPECT_FALSE(CheckBrackets("]["));
}

TEST(TaskStackTest, UnclosedBrackets) {
    EXPECT_FALSE(CheckBrackets("("));
    EXPECT_FALSE(CheckBrackets("{"));
    EXPECT_FALSE(CheckBrackets("["));
    EXPECT_FALSE(CheckBrackets("(()"));
    EXPECT_FALSE(CheckBrackets("{{}"));
}

TEST(TaskStackTest, ExtraClosing) {
    EXPECT_FALSE(CheckBrackets("())"));
    EXPECT_FALSE(CheckBrackets("{}}"));
    EXPECT_FALSE(CheckBrackets("[]]"));
}

TEST(TaskStackTest, ComplexExpression) {
    EXPECT_TRUE(CheckBrackets("{(})"));
    EXPECT_TRUE(CheckBrackets("((()))"));
    EXPECT_TRUE(CheckBrackets("{[}]"));
    EXPECT_FALSE(CheckBrackets("{[})]"));  
}

TEST(TaskStackTest, WithOtherCharacters) {
    EXPECT_TRUE(CheckBrackets("a + (b * c)"));
    EXPECT_TRUE(CheckBrackets("func({a, b})"));
    EXPECT_TRUE(CheckBrackets("array[0] = (1 + 2)"));
    EXPECT_FALSE(CheckBrackets("a + (b * c"));
}