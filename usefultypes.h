#pragma once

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

bool ut::Vec2::operator ==(const Vec2& other) const
{
    return x == other.x && y == other.y;
}

bool ut::Vec2::operator !=(const Vec2& other) const
{
    return !(x == other.x && y == other.y);
}

bool ut::Vec2::operator >(const Vec2& other) const
{
    return x > other.x && y > other.y;
}

bool ut::Vec2::operator <(const Vec2& other) const
{
    return x < other.x && y < other.y;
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

bool ut::Vec3::operator ==(const Vec3& other) const
{
    return x == other.x && y == other.y && z == other.z;
}

bool ut::Vec3::operator !=(const Vec3& other) const
{
    return !(x == other.x && y == other.y && z == other.z);
}

bool ut::Vec3::operator >(const Vec3& other) const
{
    return x > other.x && y > other.y && z > other.z;
}

bool ut::Vec3::operator <(const Vec3& other) const
{
    return x < other.x && y < other.y && z < other.z;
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
    return r == other.r && g == other.g && b == other.b && a == other.a;
}

bool ut::Colour::operator !=(const Colour& other) const
{
    return !(r == other.r && g == other.g && b == other.b && a == other.a);
}

bool ut::Colour::operator >(const Colour& other) const
{
    return r > other.r && g > other.g && b > other.b && a > other.a;
}

bool ut::Colour::operator <(const Colour& other) const
{
    return r < other.r && g < other.g && b < other.b && a < other.a;
}

ut::Colour ut::Colour::operator +(const Colour& other) const
{
    return Colour(r + other.r, g + other.g, b + other.b, static_cast<float>(a + other.a));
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

#pragma endregion // TYPE DECLARATION