#pragma once
#include"Drawable.hpp"
#include"Foreground.hpp"
#include"enums.hpp"
#include<random>

class Pipe : public Drawable
{
public:
	Pipe(sf::Texture&, Foreground, Pipes, float, float);
	void update(float dt);
	void spawnUpper(Foreground);
	void spawnLower();
	sf::Vector2f getCurPos();

private:
	sf::Vector2f m_curPos;
	float m_scrollSpeed;
};

