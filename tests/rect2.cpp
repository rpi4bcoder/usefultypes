#include <iostream>
#include "../usefultypes.h"

void check(bool passed, const char* description, int& passedCount, int& testCount)
{
    ++testCount;
    if (passed)
    {
        ++passedCount;
        std::cout << "[PASS] " << description << '\n';
    }
    else
    {
        std::cout << "[FAIL] " << description << '\n';
    }
}

int main()
{
    int passedCount = 0;
    int testCount = 0;

    const ut::Rect2 defaultRect{};
    check(defaultRect == ut::Rect2(0, 0, 10, 10),
          "default constructor initializes position to zero and size to 10",
          passedCount, testCount);

    const ut::Rect2 rect(2, 3, 8, 6);
    check(rect == ut::Rect2(2, 3, 8, 6),
          "value constructor stores position and size", passedCount, testCount);
    check(!(rect == ut::Rect2(2, 3, 8, 5)),
          "== returns false when a rectangle component differs", passedCount, testCount);
    check(rect != ut::Rect2(2, 3, 8, 5),
          "!= returns true when a rectangle component differs", passedCount, testCount);
    check(!(rect != ut::Rect2(2, 3, 8, 6)),
          "!= returns false for equal rectangles", passedCount, testCount);

    check(rect.contains(2, 3), "contains includes the top-left corner", passedCount, testCount);
    check(rect.contains(10, 9), "contains includes the bottom-right corner", passedCount, testCount);
    check(rect.contains(6, 6), "contains includes points inside the rectangle", passedCount, testCount);
    check(!rect.contains(1.99f, 6), "contains excludes points left of the rectangle", passedCount, testCount);
    check(!rect.contains(10.01f, 6), "contains excludes points right of the rectangle", passedCount, testCount);
    check(!rect.contains(6, 2.99f), "contains excludes points above the rectangle", passedCount, testCount);
    check(!rect.contains(6, 9.01f), "contains excludes points below the rectangle", passedCount, testCount);

    check(rect.intersects(ut::Rect2(9, 8, 4, 4)),
          "intersects returns true for overlapping rectangles", passedCount, testCount);
    check(!rect.intersects(ut::Rect2(11, 3, 2, 2)),
          "intersects returns false for separated rectangles", passedCount, testCount);
    check(rect.intersects(ut::Rect2(10, 4, 2, 2)),
          "intersects includes rectangles touching at an edge", passedCount, testCount);
    check(rect.intersects(ut::Rect2(10, 9, 2, 2)),
          "intersects includes rectangles touching at a corner", passedCount, testCount);

    check(rect.intersection(ut::Rect2(9, 8, 4, 4)) == ut::Rect2(9, 8, 1, 1),
          "intersection returns the overlapping region", passedCount, testCount);
    check(rect.intersection(ut::Rect2(20, 20, 2, 2)) == ut::Rect2(0, 0, 0, 0),
          "intersection returns an empty rectangle when disjoint", passedCount, testCount);
    check(rect.intersection(ut::Rect2(10, 4, 2, 2)) == ut::Rect2(0, 0, 0, 0),
          "intersection returns an empty rectangle for edge-only contact", passedCount, testCount);

    check(rect + ut::Vec2(3, -2) == ut::Rect2(5, 1, 8, 6),
          "+ translates position without changing size", passedCount, testCount);
    check(rect - ut::Vec2(3, -2) == ut::Rect2(-1, 5, 8, 6),
          "- translates position without changing size", passedCount, testCount);

    ut::Rect2 assigned = rect;
    check(&(assigned += ut::Vec2(3, -2)) == &assigned &&
          assigned == ut::Rect2(5, 1, 8, 6),
          "+= updates and returns the left-hand rectangle", passedCount, testCount);
    assigned = rect;
    check(&(assigned -= ut::Vec2(3, -2)) == &assigned &&
          assigned == ut::Rect2(-1, 5, 8, 6),
          "-= updates and returns the left-hand rectangle", passedCount, testCount);

    std::cout << "Tests passed: " << passedCount << '/' << testCount << '\n';
    return passedCount == testCount ? 0 : 1;
}
