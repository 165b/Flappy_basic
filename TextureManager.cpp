#include "TextureManager.hpp"

TextureManager::TextureManager()
{
	
	bool pipeB = pipe.loadFromFile("./images/pipe.png");
	bool fg = foreground.loadFromFile("./images/doubled_foreground.png");
	bool bg = background.loadFromFile("./images/doubled_bg.png");
	bool flappyB = bird.loadFromFile("./images/bird.png");

	if (!bg) 
	{
		std::cout << "loading bg texture failed";
	}

	if (!fg)
	{
		std::cout << "loading fg texture failed";
	}

	if (!flappyB)
	{
		std::cout << "loading bird texture failed";
	}

	if (!pipeB)
	{
		std::cout << "loading pipe texture failed";
	}
}

sf::Texture& TextureManager::getBackground(){ return background; }

sf::Texture& TextureManager::getForeground() { return foreground; }

sf::Texture& TextureManager::getBird() { return bird; }

sf::Texture& TextureManager::getPipe() { return pipe; }


