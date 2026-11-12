#include "Bird.hpp"

Bird::Bird(sf::Texture& tex) : Drawable(tex)
{
	sf::Sprite sprite = m_sprite.value();
	m_sprite.value().setScale({ 0.5,0.5 });
	float width = sprite.getGlobalBounds().size.x;
	float height = sprite.getGlobalBounds().size.y;
	m_sprite.value().setPosition({ windowWidth / 2 - width/2, windowHeight / 2 - height/2 });
}

void Bird::update(float dt)
{
	
	sf::Vector2f pos = m_sprite.value().getPosition();
	//std::cout << "dt: " << dt << "\n";
	m_speedY += g*dt;
	m_sprite.value().setPosition({pos.x, pos.y + m_speedY*dt}); 

	if (m_spacePressed)
	{
		//std::cout << "jumping\n";
		if (m_inputWaiting == 0)
		{
			
			m_speedY -= m_jumpStrenght;
			m_inputWaiting = 5;
			m_spacePressed = false;
		}

		else
		{
			m_inputWaiting -= 1;
		}
		
	}
}

void Bird::setSpacePressed(bool val)
{
	m_spacePressed = val;
}

sf::FloatRect Bird::getHitBox()
{
	sf::Vector2f pos = m_sprite.value().getGlobalBounds().position;
	sf::FloatRect bounds = m_sprite.value().getGlobalBounds();
	
	//float left = pos.x;
	//float top = pos.y;
	//float sizeY = m_sprite.value().getGlobalBounds().size.y;
	//float sizeX = m_sprite.value().getGlobalBounds().size.x;
	
	return sf::FloatRect(sf::Vector2f(bounds.position.x + 10, bounds.position.y + 10), sf::Vector2f( bounds.size.x - 5, bounds.size.y - 5));
}
