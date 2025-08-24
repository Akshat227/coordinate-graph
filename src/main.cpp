#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>

int main()
{
    const int windowSize = 458;
    const int spacing = 38; // distance between grid lines

    sf::RenderWindow window(sf::VideoMode(windowSize, windowSize), "Grid Graph");
    window.setFramerateLimit(60);

    // Store lines in a vector so we don’t lose track
    std::vector<sf::RectangleShape> lines;

    // Vertical lines
    for (int x = 0; x <= windowSize; x += spacing)
    {
        sf::RectangleShape line(sf::Vector2f(windowSize, 1.f));
        line.setRotation(90.f);
        line.setPosition({static_cast<float>(x), 0.f});
        line.setFillColor(sf::Color::White);
        lines.push_back(line);
    }

    // Horizontal lines
    for (int y = 0; y <= windowSize; y += spacing)
    {
        sf::RectangleShape line(sf::Vector2f(windowSize, 1.f));
        line.setPosition({0.f, static_cast<float>(y)});
        line.setFillColor(sf::Color::White);
        lines.push_back(line);
    }

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed ||
               (event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Escape))
                window.close();
        }

        window.clear(sf::Color::Black);

        for (auto& line : lines)
            window.draw(line);

        window.display();
    }

    return 0;
}
