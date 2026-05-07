#pragma once
#include <SFML/Graphics.hpp>
#include <string>

// ===================================================
// VAPEN - Ritfunktioner
// ===================================================
void drawSword(sf::RenderTarget& target , float x, float y);
void drawAxe(sf::RenderTarget& target, float x, float y);
void drawBow(sf::RenderTarget& target, float x, float y);
void drawMage(sf::RenderTarget& target, float x, float y);

// ===================================================
// HJÄLPFUNKTION
// ===================================================
void drawPixel(sf::RenderTarget& target, float x, float y, float w, float h, sf::Color color);

// ===================================================
// KARAKTÄRER - Ritfunktioner
// ===================================================
void drawPlayerHe(sf::RenderTarget& target, float x, float y, std::string weapon ="sword");
void drawPlayerShe(sf::RenderTarget& target, float x, float y, std::string weapon = "sword");
void drawGoblin(sf::RenderTarget& target, float x, float y);
void drawOrc(sf::RenderTarget& target, float x, float y);
void drawTroll(sf::RenderTarget& target, float x, float y);
void drawDragon(sf::RenderTarget& target, float x, float y);
void drawSkeleton(sf::RenderTarget& target, float x, float y);
void drawSlime(sf::RenderTarget& target, float x, float y);
void drawWolf(sf::RenderTarget& target, float x, float y);
void drawRat(sf::RenderTarget& target, float x, float y);
void drawVampire(sf::RenderTarget& target, float x, float y);

