#include "Drawable.hpp"

Drawable::Drawable(sf::Texture& tex)
{
	sf::Sprite sprite(tex);
	sprite.setPosition({ 0,0 });
	m_sprite = sprite;
}

sf::Sprite Drawable::getSprite()
{
	return m_sprite.value();
}

void Drawable::update(float dt)
{

}
