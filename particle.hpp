#ifndef PARTICLE
#define PARTICLE

#include "vector2D.hpp"
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>

struct Particle {
  Vector2D position;
  Vector2D velocity;
  Vector2D acceleration;
  double mass;
  float radius;
  sf::CircleShape shape;


  //constructor
  Particle(Vector2D, Vector2D, double, sf::Color, float);

  void applyForce(const Vector2D& force);

  void resetAcceleration();
};

#endif
