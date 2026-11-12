#pragma once
#include<SFML/Graphics.hpp>
#include<optional>
#include<iostream>

class Drawable
{
public:
	Drawable(sf::Texture& tex);
	virtual void update(float dt) = 0;
	void render();
	sf::Sprite getSprite();

protected:
	std::optional<sf::Sprite> m_sprite;

};

