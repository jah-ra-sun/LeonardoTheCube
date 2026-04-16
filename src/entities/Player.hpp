#pragma once
#include <SFML/Graphics.hpp>

class Player
{
public:
    Player();
    
    void update(float dt);
    void draw(sf::RenderWindow& window);
    
    void jump();
    
private:
    sf::RectangleShape m_shape;
    
    float m_velocityY = 0.0f;
    bool m_isJumping = false;
    
    // Автобег
    const float m_runSpeed = 300.0f;
};