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
    const ut::Vec3 zero{};
    const ut::Vec3 left(20, 12, 30);
    const ut::Vec3 right(4, 3, 5);

    check(zero == ut::Vec3(0, 0, 0), "default constructor initializes to zero", passedCount, testCount);
    check(left == ut::Vec3(20, 12, 30), "value constructor stores all components", passedCount, testCount);
    check(ut::Vec3(2, 3, 6).length_squared() == 49,
          "length_squared returns the sum of squared components", passedCount, testCount);
    check(ut::Vec3(2, 3, 6).length() == 7,
          "length returns the Euclidean length", passedCount, testCount);
    const ut::Vec3 normalised = ut::Vec3(2, -3, 6).normalised();
    check(std::fabs(normalised.x - 2.0f / 7.0f) < 0.0001f &&
          std::fabs(normalised.y + 3.0f / 7.0f) < 0.0001f &&
          std::fabs(normalised.z - 6.0f / 7.0f) < 0.0001f,
          "normalised returns a unit vector in the same direction", passedCount, testCount);
    check(zero.normalised() == zero,
          "normalised returns zero for a zero vector", passedCount, testCount);
    check(left == ut::Vec3(20, 12, 30), "== returns true for equal vectors", passedCount, testCount);
    check(!(left == ut::Vec3(20, 11, 30)), "== returns false for different vectors", passedCount, testCount);
    check(left != ut::Vec3(20, 11, 30), "!= returns true for different vectors", passedCount, testCount);
    check(!(left != ut::Vec3(20, 12, 30)), "!= returns false for equal vectors", passedCount, testCount);
    check(left > right, "> returns true when all components are greater", passedCount, testCount);
    check(!(left > ut::Vec3(20, 11, 29)), "> returns false when x is equal", passedCount, testCount);
    check(!(left > ut::Vec3(19, 12, 29)), "> returns false when y is equal", passedCount, testCount);
    check(!(left > ut::Vec3(19, 11, 30)), "> returns false when z is equal", passedCount, testCount);
    check(right < left, "< returns true when all components are smaller", passedCount, testCount);
    check(!(ut::Vec3(20, 11, 29) < left), "< returns false when x is equal", passedCount, testCount);
    check(!(ut::Vec3(19, 12, 29) < left), "< returns false when y is equal", passedCount, testCount);
    check(!(ut::Vec3(19, 11, 30) < left), "< returns false when z is equal", passedCount, testCount);
    check(left + right == ut::Vec3(24, 15, 35), "+ adds components", passedCount, testCount);
    check(left - right == ut::Vec3(16, 9, 25), "- subtracts components", passedCount, testCount);
    check(left * right == ut::Vec3(80, 36, 150), "* multiplies components", passedCount, testCount);
    check(left / right == ut::Vec3(5, 4, 6), "/ divides components", passedCount, testCount);

    ut::Vec3 assigned(20, 12, 30);
    check(&(assigned += right) == &assigned && assigned == ut::Vec3(24, 15, 35),
          "+= updates and returns the left-hand vector", passedCount, testCount);
    assigned = left;
    check(&(assigned -= right) == &assigned && assigned == ut::Vec3(16, 9, 25),
          "-= updates and returns the left-hand vector", passedCount, testCount);
    assigned = left;
    check(&(assigned *= right) == &assigned && assigned == ut::Vec3(80, 36, 150),
          "*= updates and returns the left-hand vector", passedCount, testCount);
    assigned = left;
    check(&(assigned /= right) == &assigned && assigned == ut::Vec3(5, 4, 6),
          "/= updates and returns the left-hand vector", passedCount, testCount);

    std::cout << "Tests passed: " << passedCount << '/' << testCount << '\n';
    return passedCount == testCount ? 0 : 1;
}
