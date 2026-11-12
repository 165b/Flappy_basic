#pragma once
#include"Drawable.hpp"
#include<SFML/Graphics.hpp>
#include"Settings.hpp"


class Bird : public Drawable
{
public:
	Bird(sf::Texture& tex);
	void update(float dt);
	void setSpacePressed(bool);
	sf::FloatRect getHitBox();

private:
	float m_speedX = 0;
	float m_speedY = 0;
	float m_jumpStrenght = 500;
	int m_inputWaiting = 0;
	bool m_spacePressed = false;
};

