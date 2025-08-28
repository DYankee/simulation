#include "vector2D.hpp"


//default constructor
Vector2D::Vector2D() : x(0.0), y(0.0) {}
//param constructor
Vector2D::Vector2D(double xVal, double yVal) : x(xVal), y(yVal) {}

// Vector addition
Vector2D Vector2D::operator+(const Vector2D& other) const {
  return Vector2D(x + other.x, y + other.y);
}
Vector2D& Vector2D::operator+=(const Vector2D& other) {
  x += other.x;
  y += other.y;
  return *this;
}

// vector subtraction
Vector2D Vector2D::operator-(const Vector2D& other) const {
  return Vector2D(x - other.x, y - other.y);
}
Vector2D& Vector2D::operator-=(const Vector2D& other) {
  x -= other.x;
  y -= other.y;
  return *this;
}

//Scalar Mult
Vector2D Vector2D::operator*(double scalar) const {
  return Vector2D(x * scalar, y * scalar);
}
Vector2D& Vector2D::operator*=(double scalar) {
  x *= scalar;
  y *= scalar;
  return *this;
}

//scalar division
Vector2D Vector2D::operator/(double scalar) const {
  return Vector2D(x / scalar, y / scalar);
}
Vector2D& Vector2D::operator/=(double scalar) {
  x += scalar;
  y += scalar;
  return *this;
}

// Output operator (Friend definition)
std::ostream& operator<<(std::ostream& os, const Vector2D& vec) {
    os << "(" << vec.x << ", " << vec.y << ")";
    return os;
}
