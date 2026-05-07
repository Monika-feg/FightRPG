#pragma once
#include <SFML/Graphics.hpp>
#include <string>
#include <vector>

struct DamageNumber {
    float x, y;
    float alpha;
    std::string text;
    sf::Color color;
};

class DamageNumbers {
public:
    void add(float x, float y, int damage, sf::Color color = sf::Color::Red);
    void update();
    void draw(sf::RenderWindow& window, sf::Font& font);

private:
    std::vector<DamageNumber> numbers;
};