#include "Game.hpp"

Game::Game()
{
}

void Game::run()
{
    sf::RenderWindow& window = m_windowManager.getWindow();

    while (window.isOpen())
    {
        float dt = m_clock.restart().asSeconds();

        processEvents();
        update(dt);
        render();
    }
}

void Game::processEvents()
{
    sf::RenderWindow& window = m_windowManager.getWindow();

    while (const std::optional event = window.pollEvent())
    {
        if (event->is<sf::Event::Closed>())
        {
            window.close();
        }

        // Прыжок на пробел
        if (event->is<sf::Event::KeyPressed>())
        {
            if (const auto* keyEvent = event->getIf<sf::Event::KeyPressed>())
            {
                if (keyEvent->code == sf::Keyboard::Key::Space)
                {
                    m_player.jump();
                }
            }
        }
    }
}

void Game::update(float dt)
{
    m_player.update(dt);
}

void Game::render()
{
    sf::RenderWindow& window = m_windowManager.getWindow();
    window.clear(sf::Color(40, 40, 70));   // тёмно-синий фон, чтобы было видно жёлтый куб

    m_player.draw(window);

    window.display();
}