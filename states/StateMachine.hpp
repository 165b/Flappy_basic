#pragma once
#include"../enums.hpp"
#include"GameState.hpp"
#include"playState.hpp"
#include"GameOverState.hpp"
#include"StateParams.hpp"
#include"TitleScreenState.hpp"
#include<memory>

class StateMachine
{
public:
	static void changeState(States newState, Params params); // may need params, which could be a struct Params that can be filled with primitives.
	static void changeState2(std::unique_ptr<GameState> p_newState);
	static std::unique_ptr<GameState>& getState();

private:
	static States m_State;
	static std::unique_ptr<GameState> m_curState;
	//void changeState(States);
};

