#include <SDL3/SDL.h>
#include <print>

// game.hpp
class Game {
    public:
    SDL_Window* window;
    SDL_Renderer* renderer;
    SDL_Event event;
    bool running;

    void init();
    void update();
    void render();
    void quit();

};

// game.cpp
void Game::init() {
    SDL_Init(SDL_INIT_VIDEO);

    window = SDL_CreateWindow("Titulo", 800, 600, 0);
    renderer = SDL_CreateRenderer(window, nullptr);

    running = true;
}

void Game::update() {
    while (SDL_PollEvent(&event))
    {
        if (event.type == SDL_EVENT_QUIT)
        {
            running = false;
        }
    }
}

void Game::render() {
    SDL_RenderClear(renderer);
    SDL_RenderPresent(renderer);
}

void Game::quit() {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
}

// main.cpp
int main(int argc, char* args[]) {

    Game game;

    game.init();

    while (game.running) {
        game.update();
        game.render();
    }
    game.quit();

    return 0;
}
