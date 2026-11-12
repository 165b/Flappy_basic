#include "PipePair.hpp"

PipePair::PipePair(sf::Texture& tex, Foreground fg, float gapPos, float gapSize) :
	m_lower(tex, fg, Pipes::lower, gapPos, gapSize), m_upper(tex, fg, Pipes::upper, gapPos, gapSize), m_scored(false)
{
	
}

void PipePair::update(float dt)
{
	m_lower.update(dt);
	m_upper.update(dt);
}

Pipe& PipePair::getLower()
{
	return m_lower;
}

Pipe& PipePair::getUpper()
{
	return m_upper;
}

float PipePair::getGapSize()
{
	return m_lower.getCurPos().y - m_upper.getCurPos().y;
}

