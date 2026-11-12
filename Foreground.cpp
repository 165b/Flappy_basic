#include "Foreground.hpp"

Foreground::Foreground(sf::Texture& tex) : Drawable(tex)
{
	float fgHeight = m_sprite.value().getGlobalBounds().size.y;
	m_fgHeight = fgHeight;
	sf::Vector2f pos = { 0, windowHeight - fgHeight };
	m_sprite.value().setPosition(pos);
	m_posStart = pos;
}

void Foreground::update(float dt)
{
	sf::Vector2f curPos = m_sprite.value().getPosition();
	//std::cout << "curPos: " << curPos.x << "\n";
	if (curPos.x < -1202.0)
	{
		//std::cout << "LOOPING\n";
		m_sprite.value().setPosition(m_posStart);
	}
	else
	{
		m_sprite.value().setPosition({ curPos.x - m_scrollSpeed * dt, curPos.y });
	}

}

int Foreground::getfgHeight()
{
	return m_fgHeight;
}

float Foreground::getScrollSpeed()
{
	return m_scrollSpeed;
}
