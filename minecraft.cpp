#include <SFML/Graphics.hpp>
int main() {
    // Create the main window
    sf::RenderWindow window(sf::VideoMode(800, 600), "Minecraft House Drawing");
    // Set the frame rate limit
    window.setFramerateLimit(60);
    // Define shapes for the house
    sf::RectangleShape houseBody(sf::Vector2f(400, 300));
    houseBody.setFillColor(sf::Color(139, 69, 19)); // Brown color for the house
    houseBody.setPosition(200, 250);
    sf::RectangleShape door(sf::Vector2f(50, 100));
    door.setFillColor(sf::Color(101, 67, 33)); // Dark brown color for the door
    door.setPosition(375, 450);
    sf::RectangleShape leftWindow(sf::Vector2f(70, 70));
    leftWindow.setFillColor(sf::Color(173, 216, 230)); // Light blue color for windows
    leftWindow.setPosition(250, 300);
    sf::RectangleShape rightWindow(sf::Vector2f(70, 70));
    rightWindow.setFillColor(sf::Color(173, 216, 230)); // Light blue color for windows
    rightWindow.setPosition(480, 300);
    sf::ConvexShape roof;
    roof.setPointCount(3); // Triangle shape
    roof.setPoint(0, sf::Vector2f(200, 250));
    roof.setPoint(1, sf::Vector2f(400, 100));
    roof.setPoint(2, sf::Vector2f(600, 250));
    roof.setFillColor(sf::Color(150, 75, 0)); // Brown color for the roof
    // Start the game loop
    while (window.isOpen()) {
        // Process events
        sf::Event event;
        while (window.pollEvent(event)) {
            // Close window: exit
            if (event.type == sf::Event::Closed)
                window.close();
        }
        // Clear the window
        window.clear(sf::Color::White);
        // Draw the shapes
        window.draw(houseBody);
        window.draw(door);
        window.draw(leftWindow);
        window.draw(rightWindow);
        window.draw(roof);
        // Update the window
        window.display();
    }
    return 0;
}

