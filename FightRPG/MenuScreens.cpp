#include "MenuScreens.h"

std::string showNameScreen(sf::RenderWindow& window, sf::Font& font) {
    std::string playerName = "";

    while (window.isOpen()) {
        while (auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();

            if (const auto* keyEvent = event->getIf<sf::Event::TextEntered>()) {
                if (keyEvent->unicode == '\r' && !playerName.empty())
                    return playerName;
                else if (keyEvent->unicode == '\b' && !playerName.empty())
                    playerName.pop_back();
                else if (keyEvent->unicode >= 32 && keyEvent->unicode < 128)
                    playerName += static_cast<char>(keyEvent->unicode);
            }
        }

        window.clear(sf::Color(40, 40, 60));

        sf::Text title(font);
        title.setString("ENTER YOUR NAME:");
        title.setCharacterSize(24);
        title.setFillColor(sf::Color::White);
        title.setPosition(sf::Vector2f(300.f, 300.f));
        window.draw(title);

        sf::Text nameText(font);
        nameText.setString(playerName);
        nameText.setCharacterSize(24);
        nameText.setFillColor(sf::Color::Yellow);
        nameText.setPosition(sf::Vector2f(300.f, 380.f));
        window.draw(nameText);

        window.display();
    }
    return playerName;
}

std::string showChoicePlayer(sf::RenderWindow& window, sf::Font& font) {
    while (window.isOpen()) {
        while (const auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();
            if (const auto* keyEvent = event->getIf<sf::Event::KeyPressed>()) {
                switch (keyEvent->code) {
                case sf::Keyboard::Key::Num1:
					return "He";
                case sf::Keyboard::Key::Num2:
					return "She";
                }
            }
        }
        
        // Rita
        window.clear(sf::Color(40, 40, 60));

        sf::Text title(font, "CHOOSE YOUR CHARACTER:", 24);
        title.setFillColor(sf::Color::White);
        title.setPosition({ 250.f, 200.f });
        window.draw(title);

        sf::Text option1(font, "1. He", 20);
        option1.setFillColor(sf::Color::Yellow);
        option1.setPosition({ 300.f, 320.f });
        window.draw(option1);

        sf::Text option2(font, "2. She", 20);
        option2.setFillColor(sf::Color::Yellow);
        option2.setPosition({ 300.f, 380.f });
        window.draw(option2);

        window.display();
    }
    return "He";;
}

std::string showWeaponScreen(sf::RenderWindow& window, sf::Font& font) {
    while (window.isOpen()) {
        while (const auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();

            if (const auto* keyEvent = event->getIf<sf::Event::KeyPressed>()) {
                if (keyEvent->code == sf::Keyboard::Key::Num1) return "Sword";
                if (keyEvent->code == sf::Keyboard::Key::Num2) return "Axe";
                if (keyEvent->code == sf::Keyboard::Key::Num3) return "Bow";
                if (keyEvent->code == sf::Keyboard::Key::Num4) return "Mage";
            }
        }

        window.clear(sf::Color(40, 40, 60));

        sf::Text title(font);
        title.setString("CHOOSE YOUR WEAPON:");
        title.setCharacterSize(24);
        title.setFillColor(sf::Color::White);
        title.setPosition(sf::Vector2f(250.f, 200.f));
        window.draw(title);

        sf::Text sword(font);
        sword.setString("1. Sword");
        sword.setCharacterSize(20);
        sword.setFillColor(sf::Color::Yellow);
        sword.setPosition(sf::Vector2f(300.f, 320.f));
        window.draw(sword);

        sf::Text axe(font);
        axe.setString("2. Axe");
        axe.setCharacterSize(20);
        axe.setFillColor(sf::Color::Yellow);
        axe.setPosition(sf::Vector2f(300.f, 380.f));
        window.draw(axe);

        sf::Text bow(font);
        bow.setString("3. Bow");
        bow.setCharacterSize(20);
        bow.setFillColor(sf::Color::Yellow);
        bow.setPosition(sf::Vector2f(300.f, 440.f));
        window.draw(bow);

		sf::Text mage(font);
		mage.setString("4. Mage");
		mage.setCharacterSize(20);
		mage.setFillColor(sf::Color::Yellow);
		mage.setPosition(sf::Vector2f(300.f, 500.f));
		window.draw(mage);

        window.display();
    }
    return "Sword";
}

Player showMenuAndCreatePlayer(sf::RenderWindow& window, sf::Font& font) {
    std::string name = showNameScreen(window, font);
    std::string gender = showChoicePlayer(window, font);
    std::string weapon = showWeaponScreen(window, font);
    return Player(name, Weapon(weapon, 20), gender);
}