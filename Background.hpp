#pragma once
#include"Drawable.hpp"
#include<SFML/Graphics.hpp>

class Background : public Drawable
{
public:
	Background(sf::Texture&);
	void update(float dt);

private:
	float m_scrollSpeed = 50;
};

