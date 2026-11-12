#include "TitleScreenState.hpp"

TitleScreenState::TitleScreenState()
{
	// look for another font for instruction
	// sf::Text scoreText(font); assigns a pointer for sf::Text variable to the font, same as with textures. 
	// This is why you must store the font as a member var so its lifetime is as long as the host object's.
	std::string title = "Very Flappy";
	std::string instruction = "Press space";
	m_titleFont  = std::make_unique<sf::Font>("fonts/pixel_arial.TTF");
	m_instructionFont = std::make_unique<sf::Font>("fonts/pixel_arial.TTF");
	
	m_title = std::make_unique<sf::Text>(*m_titleFont);
	m_instruction = std::make_unique<sf::Text>(*m_instructionFont);
	m_title->setPosition({ windowWidth / 2, windowHeight / 2 });
	m_instruction->setPosition({ windowWidth / 2, windowHeight / 2 + 30 });
	m_instruction->setString(instruction);
	m_title->setString(title);
}

void TitleScreenState::update(float dt)
{
	if (inputs[Keys::space] == true)
	{
		StateMachine::changeState(States::play, m_params);
	}
}

void TitleScreenState::render()
{ 
	WindowManager::getWindow().draw(*m_title);
	WindowManager::getWindow().draw(*m_instruction);
}

States TitleScreenState::getState()
{
	return m_state;
}

