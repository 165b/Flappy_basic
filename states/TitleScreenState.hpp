#pragma once
#include <SFML/Graphics.hpp>
#include"../Settings.hpp"
#include"GameState.hpp"
#include"StateMachine.hpp"
#include"StateParams.hpp"
#include"../WindowManager.hpp"
#include"../globals.hpp"

class TitleScreenState : public GameState
{
public:
	TitleScreenState();
	void update(float);
	void render();
	States getState();

private:
	States m_state = States::titleScreen;
	Params m_params;
	std::unique_ptr<sf::Font> m_titleFont;
	std::unique_ptr<sf::Font> m_instructionFont;
	std::unique_ptr<sf::Text> m_title;
	std::unique_ptr<sf::Text> m_instruction;
};

