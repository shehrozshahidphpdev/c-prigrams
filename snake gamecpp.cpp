#include <SFML/Graphics.hpp>
#include <deque>

const int WINDOW_WIDTH = 800;
const int WINDOW_HEIGHT = 600;
const int CELL_SIZE = 20;

enum Direction { UP, DOWN, LEFT, RIGHT };

struct SnakeSegment {
    int x, y;
    SnakeSegment(int x, int y) : x(x), y(y) {}
};

int main() {
    sf::RenderWindow window(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), "Snake Game");

    std::deque<SnakeSegment> snake;
    snake.push_back(SnakeSegment(10, 10)); // Initial position of the snake
    Direction dir = RIGHT; // Initial direction of the snake

    sf::Clock clock;
    float timer = 0.0f;
    float delay = 0.1f;

    while (window.isOpen()) {
        float deltaTime = clock.restart().asSeconds();
        timer += deltaTime;

        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up) && dir != DOWN)
            dir = UP;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down) && dir != UP)
            dir = DOWN;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) && dir != RIGHT)
            dir = LEFT;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) && dir != LEFT)
            dir = RIGHT;

        if (timer > delay) {
            timer = 0;
            SnakeSegment newHead = snake.front();
            if (dir == UP)
                newHead.y -= 1;
            if (dir == DOWN)
                newHead.y += 1;
            if (dir == LEFT)
                newHead.x -= 1;
            if (dir == RIGHT)
                newHead.x += 1;

            snake.push_front(newHead);
            snake.pop_back();
        }

        window.clear();

        // Draw the snake
        for (const auto& segment : snake) {
            sf::RectangleShape rectangle(sf::Vector2f(CELL_SIZE - 1, CELL_SIZE - 1));
            rectangle.setPosition(segment.x * CELL_SIZE, segment.y * CELL_SIZE);
            rectangle.setFillColor(sf::Color::Green);
            window.draw(rectangle);
        }

        window.display();
    }

    return 0;
}

