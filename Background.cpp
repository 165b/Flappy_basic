#include "Background.hpp"

Background::Background(sf::Texture& tex) : Drawable(tex)
{
	//m_sprite.value().setPosition({ 0 , 86 });
}

void Background::update(float dt)
{
	sf::Vector2f curPos = m_sprite.value().getPosition();
	//std::cout << "curPos: " << curPos.x << "\n";
	if (curPos.x < -1215.0)
	{
		//std::cout << "LOOPING\n";
		m_sprite.value().setPosition({ 0, 0});
	}
	else
	{
		m_sprite.value().setPosition({ curPos.x - m_scrollSpeed * dt, curPos.y });
	}
	
}
