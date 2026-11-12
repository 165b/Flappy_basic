#include "WindowManager.hpp"

sf::RenderWindow* WindowManager::m_window = nullptr;

sf::RenderWindow& WindowManager::getWindow()
{
	return *m_window;
}

void WindowManager::init(sf::RenderWindow& window)
{
	m_window = &window;
}
