#pragma once
#include <SFML/Graphics.hpp>
#include <string>

class WindowManager
{
public:
    WindowManager();
    
    void createWindow(unsigned int width = 1280, unsigned int height = 720);
    void setResolution(unsigned int width, unsigned int height);
    void toggleFullscreen();
    
    sf::RenderWindow& getWindow();
    const sf::RenderWindow& getWindow() const;
    
    unsigned int getWidth() const;
    unsigned int getHeight() const;
    
private:
    sf::RenderWindow m_window;
    unsigned int m_width;
    unsigned int m_height;
    bool m_isFullscreen;
};