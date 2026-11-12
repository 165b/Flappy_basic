#pragma once
#include"GameState.hpp"
#include"../Bird.hpp"
#include"../PipePairs.hpp"
#include"../TextureManager.hpp"
#include"../globals.hpp"
#include"StateMachine.hpp"
#include"StateParams.hpp"


class playState : public GameState
{
public:
	playState();
	void update(float dt);
	void render();
	States getState();

private:
	States m_state = States::play;
	std::unique_ptr<Bird> m_bird;
	std::unique_ptr<Foreground> m_foreground;
	std::unique_ptr<PipePairs> m_pipePairs;
	sf::Texture m_BirdTex;
	sf::Texture m_foregroundTex;
	sf::Clock m_pipeTimer;
	float m_pipeTime;
	int m_score;

	std::unique_ptr<sf::Font> m_scoreFont;
	std::unique_ptr<sf::Text> m_scoreText;
	
};

