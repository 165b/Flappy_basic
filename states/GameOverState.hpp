#pragma once
#include"GameState.hpp"
#include"StateMachine.hpp"
#include"StateParams.hpp"
#include"../Settings.hpp"
#include"../globals.hpp"

class GameOverState : public GameState
{
public:
	GameOverState(Params);
	void update(float dt);
	void render();
	States getState();

private:
	States m_state = States::gameOver;
	Params m_params;
	std::unique_ptr<sf::Font> m_gameOverFont;
	std::unique_ptr<sf::Text> m_gameOverText;
	int m_score;
	std::unique_ptr<sf::Font> m_scoreFont;
	std::unique_ptr<sf::Text> m_scoreText;
};

