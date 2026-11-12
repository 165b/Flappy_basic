#pragma once
#include"Settings.hpp"
#include"enums.hpp"
#include"Background.hpp"
#include"Foreground.hpp"
#include"Bird.hpp"
#include"Pipe.hpp"
#include"WindowManager.hpp"
#include"PipePairs.hpp"
#include"PipePair.hpp"
#include"TextureManager.hpp"
#include"./states/Gamestate.hpp"
#include"./states/playState.hpp"
#include"./states/TitleScreenState.hpp"
#include"./states/StateMachine.hpp"
#include <SFML/Graphics.hpp>
#include<memory>
#include<array>
#include<vector>
#include<map>

class Game
{
public:
	Game();
	void run();
	void changeState(std::unique_ptr<GameState> newState);
	//std::unique_ptr<sf::Window> m_window;

private:
	std::unique_ptr<GameState> m_curState;
	void processEvents();
	void update();
	void render(sf::Window);

};

