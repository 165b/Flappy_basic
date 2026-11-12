#include "game.hpp"

std::map<Keys, bool> inputs;

Game::Game()
{
    Params params;
    params.other = 0;
    params.score = 0;
    StateMachine::changeState(States::gameOver, params);
   // m_curState = std::make_unique<TitleScreenState>();
}

void Game::run()
{
    sf::RenderWindow window(sf::VideoMode({ windowWidth, windowHeight }), "Flappy");
    WindowManager::init(window); // "register" the window to the managing class. Afterwards everyone will ask for the window from this static class.
    WindowManager::getWindow().setFramerateLimit(frameRateLimit);
    
    TextureManager tMan = TextureManager();
    sf::Texture& bg = tMan.getBackground();
    sf::Texture& fg = tMan.getForeground();
    //sf::Texture& birdTex = tMan.getBird();
    //sf::Texture& pipeTex = tMan.getPipe();
    sf::CircleShape shape(10.f);
    shape.setFillColor(sf::Color::Red);

    float fpsVal = 0;
    std::string fps = "fps: " + std::to_string(fpsVal);
    sf::Font fpsFont = sf::Font("fonts/pixel_arial.TTF");
    sf::Text fpsText = sf::Text(fpsFont);
    fpsText.setString(fps);
    fpsText.setPosition({ 10,30 });
    fpsText.setCharacterSize(20);

    Background background = Background(bg);
    Foreground foreground = Foreground(fg);

    sf::Clock clock; // records dt
    float dt = 0;
   
    while (WindowManager::getWindow().isOpen())
    {
        dt = clock.restart().asMicroseconds()/pow(10,6);
        fpsVal = 1 / dt;

        processEvents();

        background.update(dt);
        foreground.update(dt);
        StateMachine::getState()->update(dt);
        // m_curState->update(dt);
        std::string fps = "fps: " + std::to_string(fpsVal);
        fpsText.setString(fps);
        inputs.clear();

        WindowManager::getWindow().clear();
        WindowManager::getWindow().draw(background.getSprite());
        StateMachine::getState()->render();
        WindowManager::getWindow().draw(foreground.getSprite());
        WindowManager::getWindow().draw(fpsText);
        WindowManager::getWindow().display();
    }
}

void Game::changeState(std::unique_ptr<GameState> newState)
{
    if (newState)
    {
        m_curState = std::move(newState);
    }
   
}

void Game::processEvents()
{
    bool spacePressed = false;
    while (const std::optional event = WindowManager::getWindow().pollEvent())
    {
        if (event->is<sf::Event::Closed>())
            WindowManager::getWindow().close();
        if (event->is<sf::Event::KeyPressed>())
        {
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space))
            {
                inputs[Keys::space] = true;
            }
            
        }
    }
    
}

void Game::update()
{

}

