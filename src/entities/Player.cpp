#include "Player.hpp"

Player::Player()
{
    m_shape.setSize({40.f, 40.f});
    m_shape.setFillColor(sf::Color::Yellow);
    m_shape.setPosition({100.f, 400.f});
}

void Player::update(float dt)
{
    // Автобег вправо
    sf::Vector2f pos = m_shape.getPosition();
    pos.x += m_runSpeed * dt;

    // Гравитация
    m_velocityY += 980.0f * dt;
    pos.y += m_velocityY * dt;

    // Простой "пол"
    if (pos.y >= 500.0f)
    {
        pos.y = 500.0f;
        m_velocityY = 0.0f;
        m_isJumping = false;
    }

    m_shape.setPosition(pos);
}

void Player::jump()
{
    if (!m_isJumping)
    {
        m_velocityY = -550.0f;
        m_isJumping = true;
    }
}

void Player::draw(sf::RenderWindow& window)
{
    window.draw(m_shape);
}