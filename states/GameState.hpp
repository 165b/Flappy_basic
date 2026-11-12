#pragma once
#include"../WindowManager.hpp"
#include"../enums.hpp"



class PlayState;
class TitleScreenState;

class GameState
{
public:
	virtual void update(float dt) = 0;
	virtual void render() = 0;
	virtual States getState() = 0;
	//virtual void enter() = 0;
	//virtual void exitState() = 0;

	
protected:
	
};

