#pragma once
#include"PipePair.hpp"
#include"TextureManager.hpp"
#include"WindowManager.hpp"
#include<memory>

class PipePairs
{
public:
	PipePairs(TextureManager&, Foreground&, float birdHeight);
	void spawnPipePair();
	std::vector<std::unique_ptr<PipePair>>& getPipes();
	void update(float dt);
	void render();

private:
	std::vector<std::unique_ptr<PipePair>> m_pipes;
	sf::Texture m_pipeTex;
	//TextureManager m_tMan;
	Foreground m_fg;
	int m_insertIndex = 0;
	int m_finalIndex;
	float m_birdHeight;
	float m_gapSize;
	float m_gapY;
};

