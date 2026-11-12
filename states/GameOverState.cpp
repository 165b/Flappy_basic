#include "GameOverState.hpp"

GameOverState::GameOverState(Params params) : m_score(params.score), m_params(params)
{
	std::string gameOver = "Game Over";
	m_gameOverFont = std::make_unique<sf::Font>("fonts/pixel_arial.TTF");
	m_gameOverText = std::make_unique<sf::Text>(*m_gameOverFont);
	m_gameOverText->setString(gameOver);
	m_gameOverText->setPosition({ windowWidth / 2, windowHeight / 2 });
	m_gameOverText->setCharacterSize(40);

	std::string score = "Score: " + std::to_string(m_score);
	m_scoreFont = std::make_unique<sf::Font>("fonts/pixel_arial.TTF");
	m_scoreText = std::make_unique<sf::Text>(*m_scoreFont);
	m_scoreText->setString(score);
	m_scoreText->setPosition({ windowWidth / 2, windowHeight / 2 + 50 });
	m_scoreText->setCharacterSize(20);

}

void GameOverState::update(float dt)
{
	if (inputs[Keys::space] == true)
	{
		StateMachine::changeState(States::play, m_params);
	}
	
}

void GameOverState::render()
{
	WindowManager::getWindow().draw(*m_gameOverText);
	WindowManager::getWindow().draw(*m_scoreText);
}

States GameOverState::getState()
{
	return m_state;
}
