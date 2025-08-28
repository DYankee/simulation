#ifndef VECTOR2D
#define VECTOR2D

#include <iostream>

struct Vector2D {
  double x;
  double y;

  //default constructor
  Vector2D();
  //param constructor
  Vector2D(double xVal, double yVal);

  // Vector addition
  Vector2D operator+(const Vector2D& other) const;
  Vector2D& operator+=(const Vector2D& other);

  // vector subtraction
  Vector2D operator-(const Vector2D& other) const;
  Vector2D& operator-=(const Vector2D& other);

  //Scalar Mult
  Vector2D operator*(double scalar) const;
  Vector2D& operator*=(double scalar);

  //scalar division
  Vector2D operator/(double scalar) const;
  Vector2D& operator/=(double scalar);

  friend std::ostream& operator<<(std::ostream& os, const Vector2D& vec);
};

#endif
