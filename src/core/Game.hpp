#pragma once
#include "WindowManager.hpp"
#include "../entities/Player.hpp"

class Game
{
public:
    Game();
    void run();

private:
    void processEvents();
    void update(float dt);
    void render();

    WindowManager m_windowManager;
    Player m_player;
    
    sf::Clock m_clock;
};