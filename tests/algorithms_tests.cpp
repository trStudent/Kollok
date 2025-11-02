// algorithms_test.cpp

#include <gtest/gtest.h>
#include <vector>
#include <string>
#include <cstdint>

#include "algorithms/factorial.h"
#include "algorithms/linked_list.h"
#include "algorithms/remove_duplicats.h"
#include "exception.h"

using namespace algorithms;

TEST(FactorialGeneratorTest, GeneratesCorrectSequenceForSmallN) {
    std::vector<uint64_t> expected = {1, 2, 6, 24, 120};
    auto result = FactorialGenerator::generate(5);
    EXPECT_EQ(result, expected);
}

TEST(FactorialGeneratorTest, NEqualsOne) {
    std::vector<uint64_t> expected = {1};
    auto result = FactorialGenerator::generate(1);
    EXPECT_EQ(result, expected);
}

TEST(FactorialGeneratorTest, ThrowsBadRequestOnZero) {
    EXPECT_THROW({
        FactorialGenerator::generate(0);
    }, BadRequest);
}

// 20! fits in uint64_t, 21! overflows
TEST(FactorialGeneratorTest, ThrowsOverflowErrorWhenOverflowOccurs) {
    EXPECT_THROW({
        FactorialGenerator::generate(21);
    }, OverflowError);
}

TEST(RemoveDuplicatesTest, EmptyInput) {
    std::vector<int> input;
    auto result = removeDuplicates(input);
    EXPECT_TRUE(result.empty());
}

TEST(RemoveDuplicatesTest, NoDuplicates) {
    std::vector<int> input = {1, 2, 3, 4, 5};
    auto result = removeDuplicates(input);
    EXPECT_EQ(result, input);
}

TEST(RemoveDuplicatesTest, SomeDuplicates) {
    std::vector<int> input = {1, 2, 1, 3, 2, 4, 3, 5};
    std::vector<int> expected = {1, 2, 3, 4, 5};
    auto result = removeDuplicates(input);
    EXPECT_EQ(result, expected);
}

TEST(RemoveDuplicatesTest, StringDuplicates) {
    std::vector<std::string> input = {"a", "b", "a", "c", "b"};
    std::vector<std::string> expected = {"a", "b", "c"};
    auto result = removeDuplicates(input);
    EXPECT_EQ(result, expected);
}

TEST(LinkedListTest, BuildAndConvertEmpty) {
    std::vector<int> values;
    auto head = buildList(values);
    // Reverse empty list: should still be nullptr
    auto rev = reverseList(head);
    auto out = listToVectorAndFree(rev);
    EXPECT_TRUE(out.empty());
}

TEST(LinkedListTest, SingleElementList) {
    std::vector<int> values = {42};
    auto head = buildList(values);
    auto rev = reverseList(head);
    auto out = listToVectorAndFree(rev);
    EXPECT_EQ(out, values);
}

TEST(LinkedListTest, MultipleElementsReverse) {
    std::vector<int> values = {1, 2, 3, 4, 5};
    std::vector<int> expected = {5, 4, 3, 2, 1};
    auto head = buildList(values);
    auto rev = reverseList(head);
    auto out = listToVectorAndFree(rev);
    EXPECT_EQ(out, expected);
}

// Verify that listToVectorAndFree properly deletes nodes and returns correct vector
TEST(LinkedListTest, ListToVectorAndFreeOnlyOnce) {
    std::vector<char> values = {'x','y','z'};
    auto head = buildList(values);
    // call conversion twice: second time head is dangling so we should not do that!
    // Instead we just ensure conversion works once
    auto out = listToVectorAndFree(head);
    EXPECT_EQ(out, values);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}