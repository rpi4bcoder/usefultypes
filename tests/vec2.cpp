#include <iostream>
#include <cmath>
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
    const ut::Vec2 zero{};
    const ut::Vec2 left(20, 12);
    const ut::Vec2 right(4, 3);

    check(zero == ut::Vec2(0, 0), "default constructor initializes to zero", passedCount, testCount);
    check(left == ut::Vec2(20, 12), "value constructor stores both components", passedCount, testCount);
    check(ut::Vec2(3, 4).length_squared() == 25,
          "length_squared returns the sum of squared components", passedCount, testCount);
    check(ut::Vec2(3, 4).length() == 5,
          "length returns the Euclidean length", passedCount, testCount);
    const ut::Vec2 normalised = ut::Vec2(3, 4).normalised();
    check(std::fabs(normalised.x - 0.6f) < 0.0001f &&
          std::fabs(normalised.y - 0.8f) < 0.0001f,
          "normalised returns a unit vector in the same direction", passedCount, testCount);
    const ut::Vec2 normalisedNegative = ut::Vec2(-3, 4).normalised();
    check(std::fabs(normalisedNegative.x + 0.6f) < 0.0001f &&
          std::fabs(normalisedNegative.y - 0.8f) < 0.0001f,
          "normalised preserves negative component directions", passedCount, testCount);
    check(zero.normalised() == zero,
          "normalised returns zero for a zero vector", passedCount, testCount);
    check(left == ut::Vec2(20, 12), "== returns true for equal vectors", passedCount, testCount);
    check(!(left == ut::Vec2(20, 11)), "== returns false for different vectors", passedCount, testCount);
    check(left != ut::Vec2(20, 11), "!= returns true for different vectors", passedCount, testCount);
    check(!(left != ut::Vec2(20, 12)), "!= returns false for equal vectors", passedCount, testCount);
    check(left > right, "> returns true when all components are greater", passedCount, testCount);
    check(!(left > ut::Vec2(20, 11)), "> returns false when x is equal", passedCount, testCount);
    check(!(left > ut::Vec2(19, 12)), "> returns false when y is equal", passedCount, testCount);
    check(right < left, "< returns true when all components are smaller", passedCount, testCount);
    check(!(ut::Vec2(20, 11) < left), "< returns false when x is equal", passedCount, testCount);
    check(!(ut::Vec2(19, 12) < left), "< returns false when y is equal", passedCount, testCount);
    check(left + right == ut::Vec2(24, 15), "+ adds components", passedCount, testCount);
    check(left - right == ut::Vec2(16, 9), "- subtracts components", passedCount, testCount);
    check(left * right == ut::Vec2(80, 36), "* multiplies components", passedCount, testCount);
    check(left / right == ut::Vec2(5, 4), "/ divides components", passedCount, testCount);

    ut::Vec2 assigned(20, 12);
    check(&(assigned += right) == &assigned && assigned == ut::Vec2(24, 15),
          "+= updates and returns the left-hand vector", passedCount, testCount);
    assigned = left;
    check(&(assigned -= right) == &assigned && assigned == ut::Vec2(16, 9),
          "-= updates and returns the left-hand vector", passedCount, testCount);
    assigned = left;
    check(&(assigned *= right) == &assigned && assigned == ut::Vec2(80, 36),
          "*= updates and returns the left-hand vector", passedCount, testCount);
    assigned = left;
    check(&(assigned /= right) == &assigned && assigned == ut::Vec2(5, 4),
          "/= updates and returns the left-hand vector", passedCount, testCount);

    std::cout << "Tests passed: " << passedCount << '/' << testCount << '\n';
    return passedCount == testCount ? 0 : 1;
}