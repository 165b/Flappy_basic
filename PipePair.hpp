#pragma once
#include"Pipe.hpp"
#include"enums.hpp"
#include<SFML/Graphics.hpp>

class PipePair
{
public:
	PipePair(sf::Texture& tex, Foreground fg, float gapY, float gapSize);
	void update(float dt);
	Pipe& getLower();
	Pipe& getUpper();
	float getGapSize();
	bool isScored() { return m_scored; }
	void setScored(bool val) { m_scored = val; }

private:
	//float m_gapSize = 200;
	Pipe m_upper;
	Pipe m_lower;
	bool m_scored;
};

