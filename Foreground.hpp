#pragma once
#include"Drawable.hpp"
#include"Settings.hpp"
#include<SFML/Graphics.hpp>

class Foreground : public Drawable 
{
public:
	Foreground(sf::Texture& tex);
	void update(float dt);
	int getfgHeight();
	float getScrollSpeed();

private:
	float m_fgHeight;
	sf::Vector2f m_posStart;
	float m_scrollSpeed = 100;
};

