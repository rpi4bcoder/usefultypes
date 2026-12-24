#pragma once

#include <algorithm>
#include <cmath>

#pragma region TYPES

namespace ut
{
    #pragma region Vec2
    /** @struct Vec2
     * @brief A memory type with two floating-point values, x and y, used for storing positions and other things that use coordinates.
     * @brief Example:
     * ```cpp
     *Vec postion(10, 5.51);
    *cout << "x position: " << position.x << eldl;
    *cout << "y position: " << position.y << endl;
    * ```
    */
    struct Vec2
    {
        Vec2();
        Vec2(float x_p, float y_p);

        float x;
        float y;
        
        float length_squared() const;
        float length() const;
        Vec2 normalised() const;

        bool  operator ==(const Vec2& other) const;
        bool  operator !=(const Vec2& other) const;
        bool  operator >(const Vec2& other) const;
        bool  operator <(const Vec2& other) const;
        Vec2  operator +(const Vec2& other) const;
        Vec2  operator -(const Vec2& other) const;
        Vec2  operator *(const Vec2& other) const;
        Vec2  operator /(const Vec2& other) const;
        Vec2& operator +=(const Vec2& other);
        Vec2& operator -=(const Vec2& other);
        Vec2& operator *=(const Vec2& other);
        Vec2& operator /=(const Vec2& other);
    };
    #pragma endregion // Vec2

    #pragma region Vec3
    /** @struct Vec3
     * @brief A memory type with three floating-point values, x, y, and z, used for storing positions and other things that use coordinates.
     * @brief Example:
     * ```cpp
     *Vec3 postion(10, 5.51, 34.3);
     *cout << "x position: " << position.x << endl;
     *cout << "y position: " << position.y << endl;
     *cout << "z position: " << position.z << endl;
     * ```
    */
    struct Vec3
    {
        Vec3();
        Vec3(float x_p, float y_p, float z_p);

        float x;
        float y;
        float z;
        
        float length_squared() const;
        float length() const;
        Vec3 normalised() const;

        bool  operator ==(const Vec3& other) const;
        bool  operator !=(const Vec3& other) const;
        bool  operator >(const Vec3& other) const;
        bool  operator <(const Vec3& other) const;
        Vec3  operator +(const Vec3& other) const;
        Vec3  operator -(const Vec3& other) const;
        Vec3  operator *(const Vec3& other) const;
        Vec3  operator /(const Vec3& other) const;
        Vec3& operator +=(const Vec3& other);
        Vec3& operator -=(const Vec3& other);
        Vec3& operator *=(const Vec3& other);
        Vec3& operator /=(const Vec3& other);
    };
    #pragma endregion // Vec3

    #pragma region Colour
    /** @struct Colour
     * @brief A data type used for storing different colours. In Australian spelling, by the way.
     * @brief It has 4 different values: r, g, b and a.
     * @brief Example:
     * ```cpp
     * Colour red(255, 0, 0, 1.0)
     * cout << "red: " << red.r << "green: " red.g << "blue: " red.blue;
     * ```
     */
    struct Colour
    {
        Colour();
        Colour(int r_c, int g_c, int b_c);
        Colour(int r_c, int g_c, int b_c, float a_c);

        int r;
        int g;
        int b;
        int a;

        void make_valid();

        bool  operator ==(const Colour& other) const;
        bool  operator !=(const Colour& other) const;
        bool  operator >(const Colour& other) const;
        bool  operator <(const Colour& other) const;
        Colour  operator +(const Colour& other) const;
        Colour  operator -(const Colour& other) const;
        Colour  operator *(const Colour& other) const;
        Colour  operator /(const Colour& other) const;
        Colour& operator +=(const Colour& other);
        Colour& operator -=(const Colour& other);
        Colour& operator *=(const Colour& other);
        Colour& operator /=(const Colour& other);
    };
    
    #pragma endregion // Colour

    #pragma region Rect2
    /** @struct Rect2
     * @brief A 2D rectangle used for space regions and collisions.
     * @brief It has four variables: x, y, width and height.
     * @brief Example:
     * ```cpp
     * Rect2 rect(15, 15, 6.5, 1.6);
     * cout << "x: " rect.x << endl;
     * cout << "y: " rect.y << endl;
     * cout << "width: " rect.width << endl;
     * cout << "height: " rect.height << endl;
     * ```
     */
    struct Rect2
    {
        Rect2();
        Rect2(float r_x, float r_y, float r_width, float r_height);

        float x;
        float y;
        float width;
        float height;

        bool contains(float x_p, float y_p) const;
        bool intersects(const Rect2& other) const;
        Rect2 intersection(const Rect2& other) const;

        bool  operator ==(const Rect2& other) const;
        bool  operator !=(const Rect2& other) const;
        Rect2  operator +(const Vec2& other) const;
        Rect2  operator -(const Vec2& other) const;
        Rect2& operator +=(const Vec2& other);
        Rect2& operator -=(const Vec2& other);
    };

    #pragma endregion // Rect2

    #pragma region Rect3
    /** @struct Rect3
     * @brief A 3D rectangle used for space regions and collisions.
     * @brief It has six variables: x, y, z, width, depth and height.
     * @brief Example:
     * ```cpp
     * Rect2 rect(15, 15, 6.5, 1.6);
     * cout << "x: " rect.x << endl;
     * cout << "y: " rect.y << endl;
     * cout << "z: " rect.z << endl;
     * cout << "width: " rect.width << endl;
     * cout << "depth: " rect.depth << endl;
     * cout << "height: " rect.height << endl;
     * ```
     */
    struct Rect3
    {
        Rect3();
        Rect3(float r_x, float r_y, float r_z, float r_width, float r_depth, float r_height);

        Rect3 length_squared();

        float x;
        float y;
        float z;
        float width;
        float depth;
        float height;

        bool contains(float x_p, float y_p, float z_p) const;
        bool intersects(const Rect3& other) const;
        Rect3 intersection(const Rect3& other) const;

        bool  operator ==(const Rect3& other) const;
        bool  operator !=(const Rect3& other) const;
        Rect3  operator +(const Vec3& other) const;
        Rect3  operator -(const Vec3& other) const;
        Rect3& operator +=(const Vec3& other);
        Rect3& operator -=(const Vec3& other);
    };

    #pragma endregion // Rect3
}
#pragma endregion // TYPES

#pragma region TYPE DECLARATION

#pragma region Vec2 
// Vec2 declaration
ut::Vec2::Vec2()
{
    x = 0;
    y = 0;
}

ut::Vec2::Vec2(float x_p, float y_p)
{
    x = x_p;
    y = y_p;
}

float ut::Vec2::length_squared() const
{
    return x*x + y*y;
}

float ut::Vec2::length() const
{
    return sqrt(length_squared());
}

ut::Vec2 ut::Vec2::normalised() const
{
    const float vector_length = length();
    if (vector_length == 0)
        return Vec2();

    return Vec2(x / vector_length, y / vector_length);
}

bool ut::Vec2::operator ==(const Vec2& other) const
{
    return x == other.x &&
    y == other.y;
}

bool ut::Vec2::operator !=(const Vec2& other) const
{
    return !(x == other.x &&
    y == other.y);
}

bool ut::Vec2::operator >(const Vec2& other) const
{
    return x > other.x &&
    y > other.y;
}

bool ut::Vec2::operator <(const Vec2& other) const
{
    return x < other.x &&
    y < other.y;
}

ut::Vec2 ut::Vec2::operator +(const Vec2& other) const
{
    return ut::Vec2(x + other.x, y + other.y);
}

ut::Vec2 ut::Vec2::operator -(const Vec2& other) const
{
    return ut::Vec2(x - other.x, y - other.y);
}

ut::Vec2 ut::Vec2::operator *(const Vec2& other) const
{
    return ut::Vec2(x * other.x, y * other.y);
}

ut::Vec2 ut::Vec2::operator /(const Vec2& other) const
{
    return ut::Vec2(x / other.x, y / other.y);
}

ut::Vec2& ut::Vec2::operator +=(const Vec2& other) 
{
    x += other.x;
    y += other.y;
    return *this;
}

ut::Vec2& ut::Vec2::operator -=(const Vec2& other) 
{
    x -= other.x;
    y -= other.y;
    return *this;
}

ut::Vec2& ut::Vec2::operator *=(const Vec2& other) 
{
    x *= other.x;
    y *= other.y;
    return *this;
}

ut::Vec2& ut::Vec2::operator /=(const Vec2& other) 
{
    x /= other.x;
    y /= other.y;
    return *this;
}

#pragma endregion // Vec2

#pragma region Vec3
// Vec3 declaration
ut::Vec3::Vec3()
{
    x = 0;
    y = 0;
    z = 0;
}

ut::Vec3::Vec3(float x_p, float y_p, float z_p)
{
    x = x_p;
    y = y_p;
    z = z_p;
}

float ut::Vec3::length_squared() const
{
    return x*x + y*y + z*z;
}

float ut::Vec3::length() const
{
    return sqrt(length_squared());
}

ut::Vec3 ut::Vec3::normalised() const
{
    const float vector_length = length();
    if (vector_length == 0)
        return Vec3();

    return Vec3(x / vector_length, y / vector_length, z / vector_length);
}

bool ut::Vec3::operator ==(const Vec3& other) const
{
    return x == other.x &&
    y == other.y &&
    z == other.z;
}

bool ut::Vec3::operator !=(const Vec3& other) const
{
    return !(x == other.x &&
    y == other.y &&
    z == other.z);
}

bool ut::Vec3::operator >(const Vec3& other) const
{
    return x > other.x &&
    y > other.y &&
    z > other.z;
}

bool ut::Vec3::operator <(const Vec3& other) const
{
    return x < other.x &&
    y < other.y &&
    z < other.z;
}

ut::Vec3 ut::Vec3::operator +(const Vec3& other) const
{
    return Vec3(x + other.x, y + other.y, z + other.z);
}

ut::Vec3 ut::Vec3::operator -(const Vec3& other) const
{
    return Vec3(x - other.x, y - other.y, z - other.z);
}

ut::Vec3 ut::Vec3::operator *(const Vec3& other) const
{
    return Vec3(x * other.x, y * other.y, z * other.z);
}

ut::Vec3 ut::Vec3::operator /(const Vec3& other) const
{
    return Vec3(x / other.x, y / other.y, z / other.z);
}

ut::Vec3& ut::Vec3::operator +=(const Vec3& other)
{
    x += other.x;
    y += other.y;
    z += other.z;
    return *this;
}

ut::Vec3& ut::Vec3::operator -=(const Vec3& other)
{
    x -= other.x;
    y -= other.y;
    z -= other.z;
    return *this;
}

ut::Vec3& ut::Vec3::operator *=(const Vec3& other)
{
    x *= other.x;
    y *= other.y;
    z *= other.z;
    return *this;
}

ut::Vec3& ut::Vec3::operator /=(const Vec3& other)
{
    x /= other.x;
    y /= other.y;
    z /= other.z;
    return *this;
}

#pragma endregion // Vec3

#pragma region Colour

ut::Colour::Colour()
{
    r = 0;
    g = 0;
    b = 0;
    a = 1.0;
}

ut::Colour::Colour(int r_c, int g_c, int b_c)
{
    r = r_c;
    g = g_c;
    b = b_c;
    a = 0;
}

ut::Colour::Colour(int r_c, int g_c, int b_c, float a_c)
{
    r = r_c;
    g = g_c;
    b = b_c;
    a = a_c;
}

void ut::Colour::make_valid()
{
    if (r > 255) r = 255;
    if (g > 255) g = 255;
    if (b > 255) b = 255;

    if (r < 0) r = 0;
    if (g < 0) g = 0;
    if (b < 0) b = 0;

    if (a > 1.0) a = 1.0;
    if (a < 0) a = 0;
}

bool ut::Colour::operator ==(const Colour& other) const
{
    return r == other.r &&
    g == other.g &&
    b == other.b &&
    a == other.a;
}

bool ut::Colour::operator !=(const Colour& other) const
{
    return !(r == other.r &&
    g == other.g &&
    b == other.b &&
    a == other.a);
}

bool ut::Colour::operator >(const Colour& other) const
{
    return r > other.r &&
    g > other.g &&
    b > other.b &&
    a > other.a;
}

bool ut::Colour::operator <(const Colour& other) const
{
    return r < other.r &&
    g < other.g &&
    b < other.b &&
    a < other.a;
}

ut::Colour ut::Colour::operator +(const Colour& other) const
{
    return Colour(r + other.r, g + other.g, b + other.b, a + other.a);
}

ut::Colour ut::Colour::operator -(const Colour& other) const
{
    return Colour(r - other.r, g - other.g, b - other.b, static_cast<float>(a - other.a));
}

ut::Colour ut::Colour::operator *(const Colour& other) const
{
    return Colour(r * other.r, g * other.g, b * other.b, static_cast<float>(a * other.a));
}

ut::Colour ut::Colour::operator /(const Colour& other) const
{
    return Colour(r / other.r, g / other.g, b / other.b, static_cast<float>(a / other.a));
}

ut::Colour& ut::Colour::operator +=(const Colour& other)
{
    r += other.r;
    g += other.g;
    b += other.b;
    a += other.a;
    return *this;
}

ut::Colour& ut::Colour::operator -=(const Colour& other)
{
    r -= other.r;
    g -= other.g;
    b -= other.b;
    a -= other.a;
    return *this;
}

ut::Colour& ut::Colour::operator *=(const Colour& other)
{
    r *= other.r;
    g *= other.g;
    b *= other.b;
    a *= other.a;
    return *this;
}

ut::Colour& ut::Colour::operator /=(const Colour& other)
{
    r /= other.r;
    g /= other.g;
    b /= other.b;
    a /= other.a;
    return *this;
}

#pragma endregion // Colour

#pragma region Rect2

ut::Rect2::Rect2()
{
    x = 0;
    y = 0;
    width = 10;
    height = 10;
}

ut::Rect2::Rect2(float r_x, float r_y, float r_width, float r_height)
{
    x = r_x;
    y = r_y;
    width = r_width;
    height = r_height;
}

bool ut::Rect2::contains(float x_p, float y_p) const
{
    return x_p <= x + width &&
    x_p >= x &&
    y_p <= y + height &&
    y_p >= y;
}

bool ut::Rect2::intersects(const Rect2& other) const
{
    return x <= other.x + other.width &&
    x + width >= other.x &&
    y <= other.y + other.height &&
    y + height >= other.y;
}

ut::Rect2 ut::Rect2::intersection(const Rect2& other) const
{
    float left = std::max(x, other.x);
    float top = std::max(y, other.y);

    float right = std::min(x + width, other.x + other.width);
    float bottom = std::min(y + height, other.y + other.height);

    if (right <= left || bottom <= top)
        return ut::Rect2(0, 0, 0, 0);

    return ut::Rect2(left, top, right - left, bottom - top);
}

bool ut::Rect2::operator ==(const Rect2& other) const
{
    return x == other.x &&
    y == other.y &&
    width == other.width &&
    height == other.height;
}

bool ut::Rect2::operator !=(const Rect2& other) const
{
    return !(x == other.x &&
    y == other.y &&
    width == other.width &&
    height == other.height);
}

ut::Rect2 ut::Rect2::operator +(const Vec2& other) const
{
    return ut::Rect2(
        x + other.x,
        y + other.y,
        width,
        height
    );
}

ut::Rect2 ut::Rect2::operator -(const Vec2& other) const
{
    return ut::Rect2(
        x - other.x,
        y - other.y,
        width,
        height
    );
}

ut::Rect2& ut::Rect2::operator +=(const Vec2& other)
{
    x += other.x;
    y += other.y;
    return *this;
}

ut::Rect2& ut::Rect2::operator -=(const Vec2& other)
{
    x -= other.x;
    y -= other.y;
    return *this;
}

#pragma endregion // Rect2

#pragma region Rect3

ut::Rect3::Rect3()
{
    x = 0;
    y = 0;
    z = 0;
    width = 10;
    depth = 10;
    height = 10;
}

ut::Rect3::Rect3(float r_x, float r_y, float r_z, float r_width, float r_depth, float r_height)
{
    x = r_x;
    y = r_y;
    z = r_z;
    width = r_width;
    depth = r_depth;
    height = r_height;
}

bool ut::Rect3::contains(float x_p, float y_p, float z_p) const
{
    return x_p <= x + width &&
    x_p >= x &&
    y_p <= y + height &&
    y_p >= y &&
    z_p <= z + depth &&
    z_p >= z;
}

bool ut::Rect3::intersects(const Rect3& other) const
{
    return x <= other.x + other.width &&
    x + width >= other.x &&
    y <= other.y + other.height &&
    y + height >= other.y &&
    z <= other.z + other.depth &&
    z + depth >= other.z;
}

ut::Rect3 ut::Rect3::intersection(const Rect3& other) const
{
    float left = std::max(x, other.x);
    float top = std::max(y, other.y);
    float front = std::max(z, other.z);

    float right = std::min(x + width, other.x + other.width);
    float bottom = std::min(y + height, other.y + other.height);
    float back = std::min(z + depth, other.z + other.depth);

    if (right <= left || bottom <= top || back <= front)
        return Rect3(0, 0, 0, 0, 0, 0);

    return Rect3(
        left, top, front,
        right - left,
        bottom - top,
        back - front
    );
}

bool ut::Rect3::operator ==(const Rect3& other) const
{
    return x == other.x &&
    y == other.y &&
    z == other.z &&
    depth == other.depth &&
    width == other.width &&
    height == other.height;
}

bool ut::Rect3::operator !=(const Rect3& other) const
{
    return !(x == other.x &&
    y == other.y &&
    z == other.z &&
    width == other.width &&
    depth == other.depth &&
    height == other.height);
}

ut::Rect3 ut::Rect3::operator +(const Vec3& other) const
{
    return Rect3(
        x + other.x,
        y + other.y,
        z + other.z,
        width,
        depth,
        height
    );
}

ut::Rect3 ut::Rect3::operator -(const Vec3& other) const
{
    return Rect3(
        x - other.x,
        y - other.y,
        z - other.z,
        width,
        depth,
        height
    );
}

ut::Rect3& ut::Rect3::operator +=(const Vec3& other)
{
    x += other.x;
    y += other.y;
    z += other.z;
    return *this;
}

ut::Rect3& ut::Rect3::operator -=(const Vec3& other)
{
    x -= other.x;
    y -= other.y;
    z -= other.z;
    return *this;
}

#pragma endregion // Rect3

#pragma endregion // TYPE DECLARATION