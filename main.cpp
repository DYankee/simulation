#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Clock.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/Event.hpp>
#include <SFML/Window/VideoMode.hpp>
#include <iostream>
#include <optional>
#include <ostream>
#include <vector>
#include <SFML/Graphics.hpp>

#include "vector2D.hpp"
#include "particle.hpp"


// sim params
const double GRAVITY_ACCELERATION = 9.81;
const double TIME_STEP = 0.001;

// SFML
const int WINDOW_WIDTH = 800;
const int WINDOW_HEIGHT = 600;
const float PARTICLE_RADIUS = 50.0f; // Radius for drawing particles in pixels
const float SCALE_FACTOR = 1.0f;   // How many pixels represent 1 unit in simulation space int W

int main(){
  sf::RenderWindow window(sf::VideoMode(sf::Vector2u(WINDOW_WIDTH, WINDOW_HEIGHT), 32), "Particle Sim");
  window.setFramerateLimit(60);


  std::vector<Particle> particles;
  particles.emplace_back(Particle(
    Vector2D(0,WINDOW_HEIGHT + 20),
    Vector2D(1,1),
    100,
    sf::Color::Red,
    PARTICLE_RADIUS)
  );

  sf::Clock clock;
  double accumulator = 0.0;
  double current_simulation_time = 0.0;


  while (window.isOpen()) {
  
    while (std::optional event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>()) {
        window.close();
      }
    }

    sf::Time frameTime = clock.restart();
    accumulator += frameTime.asSeconds();

    while (accumulator >= TIME_STEP) {
      for (Particle& p : particles) {
        if (p.shape.getFillColor() == sf::Color::Magenta) continue;
        Vector2D gravityForce(0.0, p.mass * -GRAVITY_ACCELERATION);
        p.resetAcceleration();
        p.applyForce(gravityForce);

        p.velocity += p.acceleration * TIME_STEP;
        p.position += p.velocity * TIME_STEP;

        if (p.position.y < WINDOW_HEIGHT){
          p.position.y = WINDOW_HEIGHT;
          if (p.velocity.y < 0) {
            p.velocity.y = 0;
         }
        }
      }
      accumulator -= TIME_STEP;
      current_simulation_time += TIME_STEP;

      //render loop
      window.clear(sf::Color(50,50,50));
      for (Particle& p : particles) {
        sf::Vector2f screenpos = sf::Vector2f(
          static_cast<float>(p.position.x * SCALE_FACTOR),
          static_cast<float>(p.position.y - (p.position.y * SCALE_FACTOR))
        );
        p.shape.setPosition(screenpos);
        window.draw(p.shape);
      }
    }
    window.display();
  }
  std::cout << std::endl << "Simulation Finished" << std::endl;

  return 0;
}
