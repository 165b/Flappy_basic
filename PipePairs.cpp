#include "PipePairs.hpp"

float randomizeGapY(float y)
{
	// determine location of the next gap based on the previous one, so they flow nicely.
	float yA = y + y * Difficulty::steepness; // + lowers the location
	float yB = y - y * Difficulty::steepness; // - raises
	std::random_device rd; // seed source
	std::mt19937 gen(rd());
	std::uniform_real_distribution<float> distr(yB, yA);
	float res = distr(gen);
	res = std::fmax(windowHeight * 0.6f, res); // highest y for the gap start: if rng gives value lower than the left value, choose left value.
	float tempWheight = static_cast<float>(windowHeight);
	res = std::fmin(tempWheight * 0.9f, res); // lowest y for the gap start: if rng gives value higher than the left value, choose left value.

	return res;
}

float randomizeGapSize(float birdHeight)
{
	float startingGapSize = birdHeight * 3;
	float a = startingGapSize + startingGapSize * 0.2;
	float b = startingGapSize - startingGapSize * 0.2;
	std::random_device rd; // seed source
	std::mt19937 gen(rd());
	std::uniform_real_distribution<float> distr(b, a);
	float res = distr(gen);
	//std::cout << "gap Size before clamping: " << res << "\n";
	//std::cout << "starting gap size: " << startingGapSize << "\n";

	// if rng gapsize is lower than minimum allowed, pick minimum allowed.
	if (res < birdHeight * Difficulty::tightestGap)
	{
		res = birdHeight * Difficulty::tightestGap;
	}
	//std::cout << "gap Size after low check: " << res << "\n";

	// if gap gets too wide, keep it at a certain value.
	if (res > birdHeight * Difficulty::widestGap)
	{
		res = birdHeight * Difficulty::widestGap;
	}
	//std::cout << "gap Size after high check: " << res << "\n";

	return res;
}

PipePairs::PipePairs(TextureManager& tMan, Foreground& fg, float birdHeight) : m_fg(fg), m_birdHeight(birdHeight), m_gapSize(0), m_gapY(0)
{
	m_pipes.resize(10);
	m_finalIndex = m_pipes.size() - 1;
	m_pipeTex = tMan.getPipe();
}

void PipePairs::spawnPipePair()
{
	if (m_insertIndex == 0)
	{
		m_gapY = windowHeight - 200;
		m_gapSize = m_birdHeight * 3;
	}
	else
	{
		if (m_pipes[m_insertIndex - 1])
		{
			m_gapY = m_pipes[m_insertIndex - 1]->getLower().getCurPos().y;
			m_gapY = randomizeGapY(m_gapY);
			m_gapSize = randomizeGapSize(m_birdHeight);
		}

	}

	std::unique_ptr<PipePair> p_pipePair = std::make_unique<PipePair>(m_pipeTex, m_fg, m_gapY, m_gapSize);
	
	m_pipes[m_insertIndex] = std::move(p_pipePair);
	if (m_pipes[m_insertIndex]) // ok
	{
		//std::cout << "ok" << "\n";
	}
	
	m_insertIndex++;

	if (m_insertIndex > m_finalIndex)
	{
		m_insertIndex = 0;
	}
}

std::vector<std::unique_ptr<PipePair>>& PipePairs::getPipes()
{
	return m_pipes;
}

void PipePairs::update(float dt)
{
	for (auto& p_pipePair : m_pipes)
	{
		if (p_pipePair)
		{
			//std::cout << "updating pipes";
			p_pipePair->update(dt);
			if (p_pipePair->getLower().getCurPos().x < 0)
			{
				p_pipePair.reset();
			}
		}
	}
}

void PipePairs::render()
{
	for (auto& p_pipePair : m_pipes)
	{
		if (p_pipePair)
		{
			//std::cout << "drawing pipes" << "\n";
			WindowManager::getWindow().draw(p_pipePair->getLower().getSprite()); // pass lower?
			WindowManager::getWindow().draw(p_pipePair->getUpper().getSprite());
		}

	}
}
