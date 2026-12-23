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

    const ut::Colour defaultColour{};
    check(defaultColour.r == 0 && defaultColour.g == 0 &&
          defaultColour.b == 0 && defaultColour.a == 1,
          "default constructor initializes all channels", passedCount, testCount);

    const ut::Colour rgbColour(12, 34, 56);
    check(rgbColour.r == 12 && rgbColour.g == 34 &&
          rgbColour.b == 56 && rgbColour.a == 0,
          "RGB constructor stores colour channels and defaults alpha to zero",
          passedCount, testCount);

    const ut::Colour rgbaColour(12, 34, 56, 200.0f);
    check(rgbaColour.r == 12 && rgbaColour.g == 34 &&
          rgbaColour.b == 56 && rgbaColour.a == 200,
          "RGBA constructor stores all channels", passedCount, testCount);

    ut::Colour highChannels(300, 500, 256);
    highChannels.make_valid();
    check(highChannels.r == 255 && highChannels.g == 255 && highChannels.b == 255,
          "make_valid clamps RGB channels above 255", passedCount, testCount);

    ut::Colour lowChannels(-1, -50, -200);
    lowChannels.make_valid();
    check(lowChannels.r == 0 && lowChannels.g == 0 && lowChannels.b == 0,
          "make_valid clamps RGB channels below zero", passedCount, testCount);

    ut::Colour inRangeChannels(0, 128, 255);
    inRangeChannels.make_valid();
    check(inRangeChannels.r == 0 && inRangeChannels.g == 128 && inRangeChannels.b == 255,
          "make_valid preserves RGB channels within range", passedCount, testCount);

    const ut::Colour left(20, 12, 30, 2.0f);
    const ut::Colour right(4, 3, 5, 1.0f);
    check(left == ut::Colour(20, 12, 30, 2.0f),
          "== returns true when all channels, including alpha, match", passedCount, testCount);
    check(!(left == ut::Colour(20, 12, 30, 1.0f)),
          "== detects a different alpha channel", passedCount, testCount);
    check(left != ut::Colour(20, 12, 30, 1.0f),
          "!= detects a different alpha channel", passedCount, testCount);
    check(!(left != ut::Colour(20, 12, 30, 2.0f)),
          "!= returns false when all channels match", passedCount, testCount);
    check(left > right, "> compares alpha along with RGB", passedCount, testCount);
    check(!(left > ut::Colour(19, 11, 29, 2.0f)),
          "> returns false when alpha is not greater", passedCount, testCount);
    check(right < left, "< compares alpha along with RGB", passedCount, testCount);
    check(!(ut::Colour(1, 1, 1, 3.0f) < left),
          "< returns false when alpha is not smaller", passedCount, testCount);
    check(left + right == ut::Colour(24, 15, 35, 3.0f),
          "+ adds alpha", passedCount, testCount);
    check(left - right == ut::Colour(16, 9, 25, 1.0f),
          "- subtracts alpha", passedCount, testCount);
    check(left * right == ut::Colour(80, 36, 150, 2.0f),
          "* multiplies alpha", passedCount, testCount);
    check(left / right == ut::Colour(5, 4, 6, 2.0f),
          "/ divides alpha", passedCount, testCount);

    ut::Colour assigned(20, 12, 30, 2.0f);
    check(&(assigned += right) == &assigned && assigned == ut::Colour(24, 15, 35, 3.0f),
          "+= updates and returns the left-hand colour", passedCount, testCount);
    assigned = left;
    check(&(assigned -= right) == &assigned && assigned == ut::Colour(16, 9, 25, 1.0f),
          "-= updates and returns the left-hand colour", passedCount, testCount);
    assigned = left;
    check(&(assigned *= right) == &assigned && assigned == ut::Colour(80, 36, 150, 2.0f),
          "*= updates and returns the left-hand colour", passedCount, testCount);
    assigned = left;
    check(&(assigned /= right) == &assigned && assigned == ut::Colour(5, 4, 6, 2.0f),
          "/= updates and returns the left-hand colour", passedCount, testCount);

    std::cout << "Tests passed: " << passedCount << '/' << testCount << '\n';
    return passedCount == testCount ? 0 : 1;
}
