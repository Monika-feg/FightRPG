#include "DamageNumber.h"

void DamageNumbers::add(float x, float y, int damage, sf::Color color) {
	DamageNumber dn;
	dn.x = x;
	dn.y = y;
	dn.alpha = 255.f;
	dn.text = std::to_string(damage);
	dn.color = color;
	numbers.push_back(dn);
}

void DamageNumbers::update() {
	for (auto& dmg : numbers) {
		dmg.y -= 2.f; // Flytta uppåt
		dmg.alpha -= 2.f; // Minska alpha
	}

	// Ta bort de som försvunnit
	numbers.erase(
		std::remove_if(numbers.begin(), numbers.end(),
			[](const DamageNumber& dn) { return dn.alpha <= 0; }),
		numbers.end()
	);
}

void DamageNumbers::draw(sf::RenderWindow& window, sf::Font& font) {
	for (auto& dn : numbers) {
		sf::Text text(font);
		text.setString(dn.text);
		text.setCharacterSize(32);
		sf::Color c = dn.color;
		c.a = static_cast<uint8_t>(dn.alpha);
		text.setFillColor(c);
		text.setPosition(sf::Vector2f(dn.x, dn.y));
		window.draw(text);
	}
}