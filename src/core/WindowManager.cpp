#include "WindowManager.hpp"

WindowManager::WindowManager()
    : m_width(1280)
    , m_height(720)
    , m_isFullscreen(false)
{
    createWindow(m_width, m_height);
}

void WindowManager::createWindow(unsigned int width, unsigned int height)
{
    m_width = width;
    m_height = height;
    
    sf::VideoMode videoMode({m_width, m_height});
    m_window.create(videoMode, "LeonardoTheCube", sf::Style::Default);
    m_window.setFramerateLimit(60);
}

void WindowManager::setResolution(unsigned int width, unsigned int height)
{
    createWindow(width, height);
}

void WindowManager::toggleFullscreen()
{
    m_isFullscreen = !m_isFullscreen;
    
    if (m_isFullscreen)
    {
        sf::VideoMode desktop = sf::VideoMode::getDesktopMode();
        m_window.create(desktop, "LeonardoTheCube", sf::Style::Resize);
    }
    else
    {
        createWindow(m_width, m_height);
    }
    
    m_window.setFramerateLimit(60);
}

sf::RenderWindow& WindowManager::getWindow()
{
    return m_window;
}

const sf::RenderWindow& WindowManager::getWindow() const
{
    return m_window;
}

unsigned int WindowManager::getWidth() const { return m_width; }
unsigned int WindowManager::getHeight() const { return m_height; }