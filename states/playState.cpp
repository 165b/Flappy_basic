#include "playState.hpp"

float getRandomTime(float min, float max)
{
	std::random_device rd; // seed source
	std::mt19937 gen(rd());
	std::uniform_real_distribution<float> distribution(min, max);

	float res = distribution(gen);
	//std::cout << "rng: " << res << "\n";
	return res;
}

playState::playState() : m_score(0)
{
	std::string score = "Score: " + std::to_string(m_score);
	m_scoreFont = std::make_unique<sf::Font>("fonts/pixel_arial.TTF");
	m_scoreText = std::make_unique<sf::Text>(*m_scoreFont);
	m_scoreText->setString(score);
	m_scoreText->setPosition({ 10,10 });
	m_scoreText->setCharacterSize(20);


	TextureManager tMan = TextureManager();
	//sf::Texture& birdTex = tMan.getBird(); 
	m_BirdTex = tMan.getBird();
	m_foregroundTex = tMan.getForeground();
	Foreground foreground = Foreground(m_foregroundTex);
	m_bird = std::make_unique<Bird>(m_BirdTex);
	float birdHeight = m_bird->getSprite().getGlobalBounds().size.y;
	m_pipePairs = std::make_unique<PipePairs>(tMan, foreground, birdHeight);
	m_pipeTime = getRandomTime(PipeWait::min, PipeWait::max);
	m_pipeTimer.start();
}		// textures (and all variables, generally, will go out of scope here, so store them as member variables beforehand.
		// This way they live as long as the owner lives.

void playState::update(float dt)
{
	
  
    if (inputs[Keys::space] == true)
    {
        m_bird->setSpacePressed(true);
    }

	
	if (m_pipeTimer.getElapsedTime().asSeconds() > m_pipeTime)
	{ 
		m_pipePairs->spawnPipePair();
		m_pipeTimer.restart();
		m_pipeTime = getRandomTime(PipeWait::min, PipeWait::max);
	}

	m_bird->update(dt);
	m_pipePairs->update(dt);

	// collision and scoring
	int limit = m_pipePairs->getPipes().size();
	for (int i = 0; i < limit; i++)
	{
		std::unique_ptr<PipePair>& curPair = m_pipePairs->getPipes()[i];
		
		if (m_pipePairs->getPipes()[i])
		{
			if (m_bird->getHitBox().findIntersection(m_pipePairs->getPipes()[i]->getLower().getSprite().getGlobalBounds())
				|| m_bird->getHitBox().findIntersection(m_pipePairs->getPipes()[i]->getUpper().getSprite().getGlobalBounds()))
			{
				Params params;
				params.score = m_score;
				StateMachine::changeState(States::gameOver, params);
				break;
			}

			if (!curPair->isScored())
			{
				if (m_bird->getSprite().getPosition().x > curPair->getLower().getCurPos().x + curPair->getLower().getSprite().getGlobalBounds().size.x)
				{
					curPair->setScored(true);
					m_score++;
				}
			}
		}
		std::string score = "Score: " + std::to_string(m_score);
		m_scoreText->setString(score);
	}
}

void playState::render()
{
	WindowManager::getWindow().draw(m_bird->getSprite());
	m_pipePairs->render();
	WindowManager::getWindow().draw(*m_scoreText);

}

States playState::getState()
{
	return m_state;
}

