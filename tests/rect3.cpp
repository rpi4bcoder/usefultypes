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

    const ut::Rect3 defaultRect{};
    check(defaultRect == ut::Rect3(0, 0, 0, 10, 10, 10),
          "default constructor initializes position to zero and size to 10",
          passedCount, testCount);

    const ut::Rect3 rect(2, 3, 4, 8, 8, 8);
    check(rect == ut::Rect3(2, 3, 4, 8, 8, 8),
          "value constructor stores position and size", passedCount, testCount);
    check(!(rect == ut::Rect3(2, 3, 4, 8, 8, 7)),
          "== returns false when a rectangle component differs", passedCount, testCount);
    check(rect != ut::Rect3(2, 3, 4, 8, 8, 7),
          "!= returns true when a rectangle component differs", passedCount, testCount);
    check(!(rect != ut::Rect3(2, 3, 4, 8, 8, 8)),
          "!= returns false for equal rectangles", passedCount, testCount);

    check(rect.contains(2, 3, 4), "contains includes the minimum corner", passedCount, testCount);
    check(rect.contains(10, 11, 12), "contains includes the maximum corner", passedCount, testCount);
    check(rect.contains(6, 7, 8), "contains includes points inside the rectangle", passedCount, testCount);
    check(!rect.contains(1.99f, 7, 8), "contains excludes points before the x range", passedCount, testCount);
    check(!rect.contains(10.01f, 7, 8), "contains excludes points after the x range", passedCount, testCount);
    check(!rect.contains(6, 2.99f, 8), "contains excludes points before the y range", passedCount, testCount);
    check(!rect.contains(6, 11.01f, 8), "contains excludes points after the y range", passedCount, testCount);
    check(!rect.contains(6, 7, 3.99f), "contains excludes points before the z range", passedCount, testCount);
    check(!rect.contains(6, 7, 12.01f), "contains excludes points after the z range", passedCount, testCount);

    check(rect.intersects(ut::Rect3(9, 8, 9, 4, 4, 4)),
          "intersects returns true for overlapping rectangles", passedCount, testCount);
    check(!rect.intersects(ut::Rect3(11, 3, 4, 2, 2, 2)),
          "intersects returns false for rectangles separated on x", passedCount, testCount);
    check(!rect.intersects(ut::Rect3(2, 12, 4, 2, 2, 2)),
          "intersects returns false for rectangles separated on y", passedCount, testCount);
    check(!rect.intersects(ut::Rect3(2, 3, 13, 2, 2, 2)),
          "intersects returns false for rectangles separated on z", passedCount, testCount);
    check(rect.intersects(ut::Rect3(10, 4, 5, 2, 2, 2)),
          "intersects includes rectangles touching at an x face", passedCount, testCount);
    check(rect.intersects(ut::Rect3(3, 11, 5, 2, 2, 2)),
          "intersects includes rectangles touching at a y face", passedCount, testCount);
    check(rect.intersects(ut::Rect3(3, 4, 12, 2, 2, 2)),
          "intersects includes rectangles touching at a z face", passedCount, testCount);
    check(rect.intersects(ut::Rect3(10, 11, 12, 2, 2, 2)),
          "intersects includes rectangles touching at a corner", passedCount, testCount);

    check(rect.intersection(ut::Rect3(9, 10, 11, 4, 4, 4)) == ut::Rect3(9, 10, 11, 1, 1, 1),
          "intersection returns the overlapping region", passedCount, testCount);
    check(rect.intersection(ut::Rect3(20, 20, 20, 2, 2, 2)) == ut::Rect3(0, 0, 0, 0, 0, 0),
          "intersection returns an empty rectangle when disjoint", passedCount, testCount);
    check(rect.intersection(ut::Rect3(10, 4, 5, 2, 2, 2)) == ut::Rect3(0, 0, 0, 0, 0, 0),
          "intersection returns an empty rectangle for face-only contact", passedCount, testCount);

    check(rect + ut::Vec3(3, -2, 1) == ut::Rect3(5, 1, 5, 8, 8, 8),
          "+ translates position without changing size", passedCount, testCount);
    check(rect - ut::Vec3(3, -2, 1) == ut::Rect3(-1, 5, 3, 8, 8, 8),
          "- translates position without changing size", passedCount, testCount);

    ut::Rect3 assigned = rect;
    check(&(assigned += ut::Vec3(3, -2, 1)) == &assigned &&
          assigned == ut::Rect3(5, 1, 5, 8, 8, 8),
          "+= updates and returns the left-hand rectangle", passedCount, testCount);
    assigned = rect;
    check(&(assigned -= ut::Vec3(3, -2, 1)) == &assigned &&
          assigned == ut::Rect3(-1, 5, 3, 8, 8, 8),
          "-= updates and returns the left-hand rectangle", passedCount, testCount);

    std::cout << "Tests passed: " << passedCount << '/' << testCount << '\n';
    return passedCount == testCount ? 0 : 1;
}
