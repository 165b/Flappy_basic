#pragma once
#include<SFML/Graphics.hpp>

class WindowManager
{
public:
	static sf::RenderWindow& getWindow();
	static void init(sf::RenderWindow&);
private:
	static sf::RenderWindow* m_window; // initialization can be deferred to later since it's a pointer. But it will have a junk address, so take care.
};

