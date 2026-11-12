#pragma once
#include<SFML/Graphics.hpp>
#include<iostream>

class TextureManager
{
public:
	TextureManager();
	sf::Texture& getBackground();
	sf::Texture& getForeground();
	sf::Texture& getBird();
	sf::Texture& getPipe();


private:
	sf::Texture background;
	sf::Texture foreground;
	sf::Texture pipe;
	sf::Texture bird;
};

