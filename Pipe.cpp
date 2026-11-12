#include "Pipe.hpp"

Pipe::Pipe(sf::Texture& tex, Foreground fg, Pipes orientation, float gapPos, float gapSize) : Drawable(tex)
{
	/*float fgHeight = fg.getfgHeight();
	float pipeHeight = m_sprite.value().getGlobalBounds().size.y;
	float pipeWidth = m_sprite.value().getGlobalBounds().size.x;*/
	float y = gapPos;
	float shiftRight = 0;

	if (orientation == Pipes::lower)
	{
		
	}

	else if (orientation == Pipes::upper)
	{
		sf::Angle angle = sf::degrees(180);
		m_sprite.value().rotate(angle);
		shiftRight = m_sprite.value().getGlobalBounds().size.x;
		y -= gapSize;
	}

	sf::Vector2f startPos = { windowWidth + shiftRight, y }; // necessary shift following the rotation.
	m_sprite.value().setPosition(startPos);
	//std::cout << "orient: " << static_cast<int>(orientation) << " y: " << y << "\n";
	//std::cout << "gap Size: " << gapSize << "\n";
	m_scrollSpeed = fg.getScrollSpeed(); // scrollspeed should be the same as foreground.

}

void Pipe::update(float dt)
{
	float x = m_sprite.value().getPosition().x;
	float y = m_sprite.value().getPosition().y;
	m_curPos = { x, y };
	m_sprite.value().setPosition({ x - m_scrollSpeed*dt, y });
	
}

sf::Vector2f Pipe::getCurPos()
{
	return m_curPos;
}
