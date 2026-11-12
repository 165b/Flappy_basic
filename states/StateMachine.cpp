#include "StateMachine.hpp"

std::unique_ptr<GameState> StateMachine::m_curState = nullptr;
States StateMachine::m_State = States::titleScreen;


void StateMachine::changeState(States newState, Params params)
{
    if (newState == States::play)
    {
        m_State = newState;
        // previous state gets destroyed and a new one is created.
        m_curState = std::make_unique<playState>();
    }

    else if (newState == States::titleScreen)
    {
        m_State = newState;
        m_curState = std::make_unique<TitleScreenState>();
    }

    else if (newState == States::gameOver)
    {
        m_State = newState;
        m_curState = std::make_unique<GameOverState>(params);
    }
	
}

void StateMachine::changeState2(std::unique_ptr<GameState> newState)
{
    if (newState)
    {
        m_curState = std::move(newState);
    }

}

std::unique_ptr<GameState>& StateMachine::getState()
{
    return m_curState;
}