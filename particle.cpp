#include "particle.hpp"
#include "vector2D.hpp"
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/System/Vector2.hpp>

Particle::Particle(Vector2D pos, Vector2D vel, double m,sf::Color color, float radius): 
  position(pos),
  velocity(vel),
  mass(m) {
    shape.setFillColor(color);
    shape.setRadius(radius);
    shape.setOrigin(sf::Vector2f(position.x, position.y));
}

void Particle::applyForce(const Vector2D& force){
  acceleration += force / mass;
}

void Particle::resetAcceleration() {
  acceleration = Vector2D(0,0);
}
