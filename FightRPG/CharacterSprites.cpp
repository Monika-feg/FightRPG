#include "CharacterSprites.h"

// ===================================================
// VAPEN
// ===================================================

// Ritfunktion för att rita ett svärd
void drawSword(sf::RenderTarget& target, float x, float y) {
	// Klinga med bevel/shimmer
	drawPixel(target, x, y, 4, 36, sf::Color(220, 220, 230)); // huvudklinga
	drawPixel(target, x + 4, y + 2, 2, 32, sf::Color(245, 245, 255)); // högerkant highlight
	drawPixel(target, x - 2, y + 4, 2, 30, sf::Color(180, 180, 200)); // vänster mörkare kant

	// Spets (bättre form)
	drawPixel(target, x, y - 4, 4, 6, sf::Color(235, 235, 245));
	drawPixel(target, x + 2, y - 6, 2, 4, sf::Color(255, 255, 255));

	// Garde (mer klassisk look)
	drawPixel(target, x - 10, y + 32, 24, 6, sf::Color(180, 140, 50));
	drawPixel(target, x - 12, y + 34, 28, 3, sf::Color(160, 120, 40)); // nedre skugga
	drawPixel(target, x - 8, y + 30, 20, 2, sf::Color(210, 170, 80)); // topp highlight

	// Grepp med lindning
	drawPixel(target, x, y + 38, 4, 18, sf::Color(90, 45, 20));
	drawPixel(target, x + 1, y + 39, 1, 2, sf::Color(120, 65, 30)); // lindning
	drawPixel(target, x + 1, y + 44, 1, 2, sf::Color(120, 65, 30));
	drawPixel(target, x + 1, y + 49, 1, 2, sf::Color(120, 65, 30));

	// Knopp
	drawPixel(target, x - 3, y + 56, 10, 5, sf::Color(160, 130, 60));
	drawPixel(target, x - 2, y + 58, 8, 3, sf::Color(190, 160, 80));
}

void drawAxe(sf::RenderTarget& target, float x, float y) {
	// Skaft med trätextur
	drawPixel(target, x, y + 18, 5, 42, sf::Color(105, 55, 22));
	drawPixel(target, x + 3, y + 20, 1, 8, sf::Color(130, 75, 35)); // trälinjer
	drawPixel(target, x + 3, y + 32, 1, 8, sf::Color(130, 75, 35));
	drawPixel(target, x + 1, y + 45, 3, 2, sf::Color(80, 40, 18));  // botten

	// Yxhuvud
	drawPixel(target, x - 2, y + 4, 18, 18, sf::Color(175, 175, 185)); // huvud
	drawPixel(target, x + 12, y + 6, 6, 14, sf::Color(160, 160, 170)); // bakre del

	// Egg + curvature
	drawPixel(target, x - 6, y + 8, 8, 12, sf::Color(225, 225, 235)); // skarp egg
	drawPixel(target, x - 4, y + 6, 4, 4, sf::Color(240, 240, 255)); // topp highlight

	// Topp (spetsig)
	drawPixel(target, x + 8, y, 6, 6, sf::Color(190, 190, 200));
}

void drawBow(sf::RenderTarget& target, float x, float y) {
	// Bågen - mer böjd och organisk
	// Övre del
	drawPixel(target, x + 3, y, 5, 6, sf::Color(145, 110, 45));
	drawPixel(target, x + 1, y + 5, 6, 6, sf::Color(145, 110, 45));
	drawPixel(target, x, y + 10, 6, 8, sf::Color(160, 125, 55));

	// Mitten (handtag)
	drawPixel(target, x + 1, y + 17, 6, 12, sf::Color(125, 85, 35));

	// Nedre del
	drawPixel(target, x, y + 28, 6, 8, sf::Color(160, 125, 55));
	drawPixel(target, x + 1, y + 35, 6, 6, sf::Color(145, 110, 45));
	drawPixel(target, x + 3, y + 40, 5, 6, sf::Color(145, 110, 45));

	// Sträng (lite tjockare + spänning)
	drawPixel(target, x + 9, y + 4, 1, 38, sf::Color(235, 220, 180));
	drawPixel(target, x + 10, y + 4, 1, 38, sf::Color(200, 170, 100));

	// Pil
	drawPixel(target, x + 14, y + 19, 22, 2, sf::Color(105, 55, 22));     // skaft
	drawPixel(target, x + 34, y + 17, 6, 6, sf::Color(200, 200, 210));   // pilspets
	drawPixel(target, x + 36, y + 18, 4, 4, sf::Color(230, 230, 240));

	// Fjädrar (bättre)
	drawPixel(target, x + 12, y + 15, 4, 3, sf::Color(200, 50, 50));
	drawPixel(target, x + 11, y + 19, 5, 3, sf::Color(220, 70, 60));
	drawPixel(target, x + 12, y + 23, 4, 3, sf::Color(200, 50, 50));
}

void drawMage(sf::RenderTarget& target, float x, float y) {
	// Skaft med detaljer
	drawPixel(target, x, y + 4, 5, 44, sf::Color(95, 50, 20));

	// Metallband
	drawPixel(target, x - 1, y + 12, 7, 3, sf::Color(180, 160, 130));
	drawPixel(target, x - 1, y + 32, 7, 3, sf::Color(180, 160, 130));

	// Kristall med glow
	drawPixel(target, x - 6, y - 12, 16, 18, sf::Color(80, 160, 220));     // yttre glow
	drawPixel(target, x - 4, y - 10, 12, 14, sf::Color(100, 190, 245));
	drawPixel(target, x - 2, y - 8, 8, 10, sf::Color(160, 225, 255));    // kärna
	drawPixel(target, x - 1, y - 6, 3, 3, sf::Color(255, 255, 255));
}

// ===================================================
// HJÄLPFUNKTION - ritar en pixel-rektangel
// ===================================================
void drawPixel(sf::RenderTarget& target, float x, float y, float w, float h, sf::Color color) {
	sf::RectangleShape pixel(sf::Vector2f(w, h));
	pixel.setFillColor(color);
	pixel.setPosition(sf::Vector2f(x, y));
	target.draw(pixel);
}

// ===================================================
// KARAKTÄRER
// ===================================================

void drawPlayerHe(sf::RenderTarget& target, float x, float y, std::string weapon) {
	sf::Color armor(100, 120, 145);
	sf::Color armorLight(140, 165, 190);
	sf::Color armorDark(70, 90, 110);
	sf::Color skin(232, 196, 154);
	sf::Color skinDark(200, 160, 120);
	sf::Color boot(60, 40, 20);
	sf::Color bootDark(40, 25, 10);
	sf::Color gold(200, 160, 40);
	sf::Color brown(107, 58, 26);

	// === HJÄLM ===
	// Hjälmbas
	drawPixel(target, x + 4, y, 32, 8, armor);
	drawPixel(target, x, y + 8, 40, 8, armor);
	// Hjälm highlight
	drawPixel(target, x + 6, y + 2, 28, 3, armorLight);
	// Visir
	drawPixel(target, x + 8, y + 12, 24, 6, armorDark);
	drawPixel(target, x + 10, y + 13, 20, 3, sf::Color(40, 50, 60));
	// Hjälmkant guld
	drawPixel(target, x, y + 16, 40, 3, gold);

	// === HUVUD ===
	drawPixel(target, x + 4, y + 16, 32, 16, skin);
	// Kinder
	drawPixel(target, x + 4, y + 26, 6, 6, skinDark);
	drawPixel(target, x + 30, y + 26, 6, 6, skinDark);
	// Ögon
	drawPixel(target, x + 10, y + 20, 6, 5, sf::Color(255, 255, 255));
	drawPixel(target, x + 24, y + 20, 6, 5, sf::Color(255, 255, 255));
	drawPixel(target, x + 12, y + 21, 3, 3, sf::Color(50, 80, 120));
	drawPixel(target, x + 26, y + 21, 3, 3, sf::Color(50, 80, 120));
	drawPixel(target, x + 13, y + 22, 2, 2, sf::Color(10, 10, 10));
	drawPixel(target, x + 27, y + 22, 2, 2, sf::Color(10, 10, 10));
	// Näsa
	drawPixel(target, x + 19, y + 24, 4, 4, skinDark);
	// Mun
	drawPixel(target, x + 14, y + 29, 12, 2, sf::Color(160, 80, 80));
	drawPixel(target, x + 16, y + 28, 8, 2, sf::Color(200, 120, 120));

	// === HALS ===
	drawPixel(target, x + 14, y + 32, 12, 4, skin);

	// === KROPP ===
	// Axlar
	drawPixel(target, x, y + 36, 10, 10, armorLight);
	drawPixel(target, x + 30, y + 36, 10, 10, armorLight);
	// Bröstplatta
	drawPixel(target, x + 8, y + 36, 24, 20, armor);
	drawPixel(target, x + 10, y + 38, 20, 8, armorLight);
	// Mittlinje
	drawPixel(target, x + 19, y + 36, 2, 20, armorDark);
	// Guld detaljer
	drawPixel(target, x + 8, y + 36, 24, 2, gold);
	drawPixel(target, x + 8, y + 54, 24, 2, gold);
	// Mage
	drawPixel(target, x + 8, y + 56, 24, 8, armorDark);
	// Bälte
	drawPixel(target, x + 6, y + 64, 28, 6, brown);
	drawPixel(target, x + 18, y + 65, 4, 4, gold);

	// === ARMAR ===
	// Vänster arm
	drawPixel(target, x - 8, y + 36, 8, 6, armorLight);
	drawPixel(target, x - 10, y + 42, 10, 16, armor);
	drawPixel(target, x - 8, y + 58, 8, 8, skin);
	// Höger arm
	drawPixel(target, x + 40, y + 36, 8, 6, armorLight);
	drawPixel(target, x + 40, y + 42, 10, 16, armor);
	drawPixel(target, x + 40, y + 58, 8, 8, skin);

	// === BEN ===
	// Lår
	drawPixel(target, x + 8, y + 70, 10, 14, armor);
	drawPixel(target, x + 22, y + 70, 10, 14, armor);
	// Knäskydd
	drawPixel(target, x + 8, y + 82, 10, 6, armorLight);
	drawPixel(target, x + 22, y + 82, 10, 6, armorLight);
	// Skenben
	drawPixel(target, x + 8, y + 88, 10, 12, armor);
	drawPixel(target, x + 22, y + 88, 10, 12, armor);
	// Skor
	drawPixel(target, x + 6, y + 100, 14, 6, boot);
	drawPixel(target, x + 20, y + 100, 14, 6, boot);
	drawPixel(target, x + 6, y + 106, 14, 4, bootDark);
	drawPixel(target, x + 20, y + 106, 14, 4, bootDark);

	// vapen
	if (weapon == "Sword") drawSword(target, x + 40, y + 16);
	else if (weapon == "Axe") drawAxe(target, x + 40, y + 16);
	else if (weapon == "Bow") drawBow(target, x - 20, y + 16);
	else if (weapon == "Mage") drawMage(target, x + 40, y + 16);


}

void drawPlayerShe(sf::RenderTarget& target, float x, float y, std::string weapon) {
	// Rosa/lila rustning istället för blågrå
	sf::Color armor(160, 100, 150);
	sf::Color armorLight(200, 140, 190);
	sf::Color armorDark(120, 70, 110);
	sf::Color skin(232, 196, 154);
	sf::Color skinDark(200, 160, 120);
	sf::Color boot(60, 40, 20);
	sf::Color bootDark(40, 25, 10);
	sf::Color gold(200, 160, 40);
	sf::Color hair(180, 60, 60);
	sf::Color hairDark(140, 40, 40);
	sf::Color skirt(120, 60, 160);
	sf::Color skirtDark(90, 40, 130);

	// === HJÄLM ===
	drawPixel(target, x + 4, y, 32, 8, armor);
	drawPixel(target, x, y + 8, 40, 8, armor);
	drawPixel(target, x + 6, y + 2, 28, 3, armorLight);
	// Visir
	drawPixel(target, x + 8, y + 12, 24, 6, armorDark);
	drawPixel(target, x + 10, y + 13, 20, 3, sf::Color(40, 30, 50));
	// Guld kant
	drawPixel(target, x, y + 16, 40, 3, gold);
	// Hår som sticker ut
	drawPixel(target, x, y + 16, 4, 16, hair);
	drawPixel(target, x + 36, y + 16, 4, 16, hair);
	drawPixel(target, x, y + 30, 4, 8, hairDark);
	drawPixel(target, x + 36, y + 30, 4, 8, hairDark);

	// === HUVUD ===
	drawPixel(target, x + 4, y + 16, 32, 16, skin);
	drawPixel(target, x + 4, y + 26, 6, 6, skinDark);
	drawPixel(target, x + 30, y + 26, 6, 6, skinDark);
	// Ögon med ögonfransar
	drawPixel(target, x + 10, y + 18, 8, 2, sf::Color(10, 10, 10));
	drawPixel(target, x + 24, y + 18, 8, 2, sf::Color(10, 10, 10));
	drawPixel(target, x + 10, y + 20, 6, 5, sf::Color(255, 255, 255));
	drawPixel(target, x + 24, y + 20, 6, 5, sf::Color(255, 255, 255));
	drawPixel(target, x + 12, y + 21, 3, 3, sf::Color(100, 50, 150));
	drawPixel(target, x + 26, y + 21, 3, 3, sf::Color(100, 50, 150));
	drawPixel(target, x + 13, y + 22, 2, 2, sf::Color(10, 10, 10));
	drawPixel(target, x + 27, y + 22, 2, 2, sf::Color(10, 10, 10));
	// Näsa
	drawPixel(target, x + 19, y + 24, 4, 3, skinDark);
	// Mun med läppstift
	drawPixel(target, x + 14, y + 29, 12, 2, sf::Color(180, 60, 80));
	drawPixel(target, x + 16, y + 28, 8, 2, sf::Color(220, 100, 120));

	// === HALS ===
	drawPixel(target, x + 14, y + 32, 12, 4, skin);

	// === KROPP ===
	drawPixel(target, x, y + 36, 10, 10, armorLight);
	drawPixel(target, x + 30, y + 36, 10, 10, armorLight);
	drawPixel(target, x + 8, y + 36, 24, 20, armor);
	drawPixel(target, x + 10, y + 38, 20, 8, armorLight);
	// Hjärtmönster i mitten
	drawPixel(target, x + 17, y + 40, 6, 4, sf::Color(220, 100, 140));
	drawPixel(target, x + 19, y + 36, 2, 20, armorDark);
	drawPixel(target, x + 8, y + 36, 24, 2, gold);
	drawPixel(target, x + 8, y + 54, 24, 2, gold);
	// Mage
	drawPixel(target, x + 8, y + 56, 24, 8, armorDark);
	// Bälte
	drawPixel(target, x + 6, y + 64, 28, 6, sf::Color(80, 40, 100));
	drawPixel(target, x + 18, y + 65, 4, 4, gold);

	// === ARMAR ===
	drawPixel(target, x - 8, y + 36, 8, 6, armorLight);
	drawPixel(target, x - 10, y + 42, 10, 16, armor);
	drawPixel(target, x - 8, y + 58, 8, 8, skin);
	drawPixel(target, x + 40, y + 36, 8, 6, armorLight);
	drawPixel(target, x + 40, y + 42, 10, 16, armor);
	drawPixel(target, x + 40, y + 58, 8, 8, skin);

	// === KJOL ===
	drawPixel(target, x + 4, y + 70, 32, 4, skirt);
	drawPixel(target, x + 2, y + 74, 36, 6, skirt);
	drawPixel(target, x, y + 80, 40, 6, skirtDark);
	drawPixel(target, x + 2, y + 86, 36, 4, skirt);
	// Kjol mönster
	drawPixel(target, x + 8, y + 76, 4, 8, sf::Color(160, 80, 200));
	drawPixel(target, x + 18, y + 76, 4, 8, sf::Color(160, 80, 200));
	drawPixel(target, x + 28, y + 76, 4, 8, sf::Color(160, 80, 200));

	// === BEN ===
	drawPixel(target, x + 8, y + 90, 10, 10, skin);
	drawPixel(target, x + 22, y + 90, 10, 10, skin);
	drawPixel(target, x + 6, y + 100, 14, 6, boot);
	drawPixel(target, x + 20, y + 100, 14, 6, boot);
	drawPixel(target, x + 6, y + 106, 14, 4, bootDark);
	drawPixel(target, x + 20, y + 106, 14, 4, bootDark);


	// vapen
	if (weapon == "Sword") drawSword(target, x + 40, y + 16);
	else if (weapon == "Axe") drawAxe(target, x + 40, y + 16);
	else if (weapon == "Bow") drawBow(target, x - 20, y + 16);
	else if (weapon == "Mage") drawMage(target, x + 40, y + 16);
}

void drawGoblin(sf::RenderTarget& target, float x, float y) {
	sf::Color green(123, 196, 122);
	sf::Color greenDark(90, 154, 90);
	sf::Color greenDarker(58, 90, 58);
	sf::Color eye(238, 204, 0);

	// Öron (spetsiga)
	drawPixel(target, x - 7, y + 3, 7, 7, green);
	drawPixel(target, x + 21, y + 3, 7, 7, green);

	// Huvud
	drawPixel(target, x, y, 21, 21, green);

	// Ögon
	drawPixel(target, x + 2, y + 8, 4, 4, eye);
	drawPixel(target, x + 14, y + 8, 4, 4, eye);

	// Mun
	drawPixel(target, x + 2, y + 14, 4, 3, sf::Color(34, 34, 34));
	drawPixel(target, x + 12, y + 14, 4, 3, sf::Color(34, 34, 34));

	// Kropp
	drawPixel(target, x, y + 21, 21, 14, greenDark);

	// Armar
	drawPixel(target, x - 7, y + 21, 7, 7, green);
	drawPixel(target, x + 21, y + 21, 7, 7, green);

	// Liten kniv
	drawPixel(target, x + 28, y + 14, 3, 6, sf::Color(204, 204, 204));
	drawPixel(target, x + 28, y + 20, 3, 5, sf::Color(139, 105, 20));

	// Ben
	drawPixel(target, x, y + 35, 7, 7, greenDark);
	drawPixel(target, x + 14, y + 35, 7, 7, greenDark);
	drawPixel(target, x, y + 42, 7, 7, greenDarker);
	drawPixel(target, x + 14, y + 42, 7, 7, greenDarker);
	drawPixel(target, x, y + 49, 7, 7, sf::Color(42, 58, 42));
	drawPixel(target, x + 14, y + 49, 7, 7, sf::Color(42, 58, 42));
}

void drawTroll(sf::RenderTarget& target, float x, float y) {
	sf::Color green(74, 122, 58);
	sf::Color greenDark(50, 90, 38);
	sf::Color greenDarker(34, 62, 22);
	sf::Color greenLight(100, 150, 80);
	sf::Color skin(90, 140, 70);
	sf::Color wart(60, 100, 44);

	// === HORN ===
	drawPixel(target, x + 4, y, 8, 8, greenDarker);
	drawPixel(target, x + 6, y - 8, 4, 10, greenDarker);
	drawPixel(target, x + 46, y, 8, 8, greenDarker);
	drawPixel(target, x + 48, y - 8, 4, 10, greenDarker);

	// === HUVUD (större) ===
	drawPixel(target, x, y + 8, 58, 40, green);
	// Panna rynkor
	drawPixel(target, x + 8, y + 12, 14, 2, greenDark);
	drawPixel(target, x + 36, y + 12, 14, 2, greenDark);
	// Vårtor
	drawPixel(target, x + 4, y + 16, 4, 4, wart);
	drawPixel(target, x + 50, y + 20, 4, 4, wart);
	// Ögon (röda och glödande)
	drawPixel(target, x + 6, y + 20, 12, 10, sf::Color(30, 10, 10));
	drawPixel(target, x + 40, y + 20, 12, 10, sf::Color(30, 10, 10));
	drawPixel(target, x + 8, y + 22, 8, 6, sf::Color(220, 40, 40));
	drawPixel(target, x + 42, y + 22, 8, 6, sf::Color(220, 40, 40));
	drawPixel(target, x + 10, y + 23, 4, 4, sf::Color(255, 80, 80));
	drawPixel(target, x + 44, y + 23, 4, 4, sf::Color(255, 80, 80));
	// Näsa (stor och knölig)
	drawPixel(target, x + 22, y + 30, 14, 10, greenDark);
	drawPixel(target, x + 24, y + 32, 4, 4, greenDarker);
	drawPixel(target, x + 30, y + 32, 4, 4, greenDarker);
	// Mun (stor med tänder)
	drawPixel(target, x + 6, y + 40, 46, 8, greenDarker);
	drawPixel(target, x + 10, y + 40, 6, 10, sf::Color(238, 238, 200));
	drawPixel(target, x + 20, y + 40, 6, 10, sf::Color(238, 238, 200));
	drawPixel(target, x + 30, y + 40, 6, 10, sf::Color(238, 238, 200));
	drawPixel(target, x + 40, y + 40, 6, 10, sf::Color(238, 238, 200));
	drawPixel(target, x + 8, y + 44, 42, 4, sf::Color(100, 20, 20));

	// === KROPP (bred och muskulös) ===
	drawPixel(target, x - 14, y + 48, 86, 46, green);
	// Muskler
	drawPixel(target, x, y + 52, 20, 16, greenLight);
	drawPixel(target, x + 38, y + 52, 20, 16, greenLight);
	drawPixel(target, x + 20, y + 54, 18, 14, greenDark);
	// Mage
	drawPixel(target, x + 4, y + 70, 50, 20, greenDark);
	drawPixel(target, x + 10, y + 72, 38, 14, green);
	// Naveldetalj
	drawPixel(target, x + 26, y + 76, 6, 6, greenDarker);

	// === ARMAR (stora och muskulösa) ===
	// Vänster arm
	drawPixel(target, x - 20, y + 48, 20, 12, greenLight);
	drawPixel(target, x - 24, y + 60, 22, 20, green);
	drawPixel(target, x - 20, y + 80, 18, 10, greenDark);
	// Knytnäve vänster
	drawPixel(target, x - 22, y + 88, 20, 14, green);
	drawPixel(target, x - 20, y + 100, 16, 6, greenDarker);

	// Höger arm
	drawPixel(target, x + 58, y + 48, 20, 12, greenLight);
	drawPixel(target, x + 60, y + 60, 22, 20, green);
	drawPixel(target, x + 60, y + 80, 18, 10, greenDark);
	// Höger hand håller klubba
	drawPixel(target, x + 60, y + 88, 20, 14, green);

	// === KLUBBA ===
	drawPixel(target, x + 76, y + 20, 10, 70, sf::Color(90, 58, 26));
	drawPixel(target, x + 70, y + 10, 22, 16, sf::Color(70, 44, 18));
	drawPixel(target, x + 72, y + 6, 18, 8, sf::Color(80, 52, 22));
	// Spikar på klubban
	drawPixel(target, x + 68, y + 12, 6, 4, sf::Color(150, 150, 150));
	drawPixel(target, x + 90, y + 12, 6, 4, sf::Color(150, 150, 150));
	drawPixel(target, x + 70, y + 20, 4, 6, sf::Color(150, 150, 150));
	drawPixel(target, x + 90, y + 20, 4, 6, sf::Color(150, 150, 150));

	// === BEN ===
	drawPixel(target, x + 4, y + 94, 22, 18, green);
	drawPixel(target, x + 32, y + 94, 22, 18, green);
	// Knän
	drawPixel(target, x + 6, y + 110, 18, 8, greenLight);
	drawPixel(target, x + 34, y + 110, 18, 8, greenLight);
	// Skenben
	drawPixel(target, x + 6, y + 118, 18, 14, green);
	drawPixel(target, x + 34, y + 118, 18, 14, green);
	// Fötter (stora)
	drawPixel(target, x, y + 132, 28, 8, greenDarker);
	drawPixel(target, x + 30, y + 132, 28, 8, greenDarker);
	// Tår
	drawPixel(target, x, y + 138, 6, 4, greenDark);
	drawPixel(target, x + 8, y + 138, 6, 4, greenDark);
	drawPixel(target, x + 16, y + 138, 6, 4, greenDark);
	drawPixel(target, x + 30, y + 138, 6, 4, greenDark);
	drawPixel(target, x + 38, y + 138, 6, 4, greenDark);
	drawPixel(target, x + 46, y + 138, 6, 4, greenDark);
}

void drawOrc(sf::RenderTarget& target, float x, float y) {
	sf::Color skin(100, 140, 80);        // grönaktig hud
	sf::Color skinDark(70, 110, 55);
	sf::Color skinLight(130, 170, 105);
	sf::Color armor(80, 50, 100);        // mörklila rustning
	sf::Color armorDark(55, 30, 75);
	sf::Color armorLight(110, 75, 135);
	sf::Color metal(140, 140, 160);
	sf::Color metalDark(100, 100, 120);
	sf::Color rust(120, 80, 60);
	sf::Color eye(255, 140, 0);

	// === PANNBEN / HJÄLM ===
	drawPixel(target, x + 2, y, 40, 10, armorDark);
	drawPixel(target, x + 4, y + 2, 36, 6, armor);
	// Hjälmpigg
	drawPixel(target, x + 20, y - 10, 6, 12, metal);
	drawPixel(target, x + 22, y - 14, 2, 6, metalDark);
	// Hjälmkant
	drawPixel(target, x, y + 10, 44, 4, metal);

	// === HUVUD ===
	drawPixel(target, x + 2, y + 14, 40, 30, skin);
	// Pannrynkor
	drawPixel(target, x + 8, y + 16, 10, 2, skinDark);
	drawPixel(target, x + 28, y + 16, 10, 2, skinDark);
	// Kindben
	drawPixel(target, x + 2, y + 30, 10, 8, skinLight);
	drawPixel(target, x + 32, y + 30, 10, 8, skinLight);
	// Ögon
	drawPixel(target, x + 6, y + 20, 12, 8, sf::Color(20, 10, 0));
	drawPixel(target, x + 28, y + 20, 12, 8, sf::Color(20, 10, 0));
	drawPixel(target, x + 8, y + 21, 8, 5, eye);
	drawPixel(target, x + 30, y + 21, 8, 5, eye);
	drawPixel(target, x + 10, y + 22, 4, 3, sf::Color(200, 100, 0));
	drawPixel(target, x + 32, y + 22, 4, 3, sf::Color(200, 100, 0));
	drawPixel(target, x + 11, y + 23, 2, 2, sf::Color(10, 10, 10));
	drawPixel(target, x + 33, y + 23, 2, 2, sf::Color(10, 10, 10));
	// Näsa bred
	drawPixel(target, x + 18, y + 28, 10, 8, skinDark);
	drawPixel(target, x + 19, y + 30, 4, 4, sf::Color(50, 80, 40));
	drawPixel(target, x + 25, y + 30, 4, 4, sf::Color(50, 80, 40));
	// Mun med huggtänder
	drawPixel(target, x + 6, y + 38, 32, 6, sf::Color(30, 15, 15));
	drawPixel(target, x + 10, y + 36, 6, 10, sf::Color(230, 220, 190));
	drawPixel(target, x + 28, y + 36, 6, 10, sf::Color(230, 220, 190));
	drawPixel(target, x + 14, y + 40, 16, 4, sf::Color(150, 30, 30));
	// Ärr
	drawPixel(target, x + 20, y + 18, 2, 14, sf::Color(80, 120, 60));

	// === HALS ===
	drawPixel(target, x + 14, y + 44, 16, 6, skin);
	// Halsband
	drawPixel(target, x + 10, y + 48, 24, 4, armorDark);
	drawPixel(target, x + 20, y + 48, 4, 4, metal);

	// === KROPP ===
	// Bröstplatta
	drawPixel(target, x + 2, y + 52, 40, 28, armor);
	drawPixel(target, x + 6, y + 54, 32, 10, armorLight);
	// Rustningsdetaljer
	drawPixel(target, x + 8, y + 52, 28, 2, metal);
	drawPixel(target, x + 8, y + 78, 28, 2, metal);
	drawPixel(target, x + 21, y + 52, 2, 28, armorDark);
	// Nitar
	drawPixel(target, x + 8, y + 58, 4, 4, metal);
	drawPixel(target, x + 32, y + 58, 4, 4, metal);
	drawPixel(target, x + 8, y + 70, 4, 4, metal);
	drawPixel(target, x + 32, y + 70, 4, 4, metal);
	// Mage
	drawPixel(target, x + 6, y + 80, 32, 10, armorDark);
	// Bälte
	drawPixel(target, x + 4, y + 90, 36, 6, sf::Color(80, 50, 30));
	drawPixel(target, x + 18, y + 91, 8, 4, metal);

	// === ARMAR ===
	// Vänster arm
	drawPixel(target, x - 10, y + 52, 12, 8, armorLight);
	drawPixel(target, x - 14, y + 60, 14, 22, armor);
	drawPixel(target, x - 12, y + 82, 12, 10, skin);
	// Armband vänster
	drawPixel(target, x - 14, y + 76, 16, 4, metal);
	// Knytnäve vänster
	drawPixel(target, x - 14, y + 92, 16, 10, skin);
	drawPixel(target, x - 12, y + 100, 12, 4, skinDark);

	// Höger arm (håller yxa)
	drawPixel(target, x + 42, y + 52, 12, 8, armorLight);
	drawPixel(target, x + 44, y + 60, 14, 22, armor);
	drawPixel(target, x + 44, y + 82, 12, 10, skin);
	drawPixel(target, x + 42, y + 76, 16, 4, metal);
	drawPixel(target, x + 42, y + 92, 16, 10, skin);

	// === YXA ===
	drawAxe(target, x + 55, y + 10);

	// === BEN ===
	// Lår
	drawPixel(target, x + 4, y + 96, 16, 16, armor);
	drawPixel(target, x + 24, y + 96, 16, 16, armor);
	// Knäskydd
	drawPixel(target, x + 4, y + 110, 16, 8, armorLight);
	drawPixel(target, x + 24, y + 110, 16, 8, armorLight);
	drawPixel(target, x + 8, y + 112, 8, 4, metal);
	drawPixel(target, x + 28, y + 112, 8, 4, metal);
	// Skenben
	drawPixel(target, x + 4, y + 118, 16, 14, armor);
	drawPixel(target, x + 24, y + 118, 16, 14, armor);
	// Skor/stövlar
	drawPixel(target, x + 2, y + 132, 20, 8, sf::Color(50, 30, 20));
	drawPixel(target, x + 22, y + 132, 20, 8, sf::Color(50, 30, 20));
	drawPixel(target, x + 2, y + 138, 20, 4, sf::Color(30, 15, 10));
	drawPixel(target, x + 22, y + 138, 20, 4, sf::Color(30, 15, 10));
}

void drawDragon(sf::RenderTarget& target, float x, float y) {
	sf::Color scale(160, 20, 20);
	sf::Color scaleDark(110, 10, 10);
	sf::Color scaleLight(210, 60, 40);
	sf::Color wing(90, 10, 100);
	sf::Color wingLight(130, 30, 140);
	sf::Color wingDark(60, 5, 70);
	sf::Color eye(255, 230, 0);
	sf::Color belly(200, 120, 50);
	sf::Color bellyLight(220, 150, 80);
	sf::Color horn(80, 60, 40);
	sf::Color fire(255, 180, 0);

	// === SVANS ===
	drawPixel(target, x - 70, y + 70, 30, 14, scale);
	drawPixel(target, x - 60, y + 80, 25, 12, scale);
	drawPixel(target, x - 50, y + 90, 20, 10, scaleDark);
	drawPixel(target, x - 42, y + 98, 14, 8, scaleDark);
	// Svansspets
	drawPixel(target, x - 38, y + 104, 8, 6, scaleDark);
	// Fjäll på svansen
	drawPixel(target, x - 66, y + 68, 8, 6, scaleLight);
	drawPixel(target, x - 52, y + 78, 8, 6, scaleLight);
	drawPixel(target, x - 42, y + 88, 6, 5, scaleLight);

	// === VINGE VÄNSTER ===
	drawPixel(target, x - 80, y, 80, 12, wing);
	drawPixel(target, x - 70, y + 12, 70, 10, wing);
	drawPixel(target, x - 58, y + 22, 58, 10, wingLight);
	drawPixel(target, x - 44, y + 32, 44, 10, wing);
	drawPixel(target, x - 30, y + 42, 30, 8, wingDark);
	drawPixel(target, x - 16, y + 50, 16, 6, wingDark);
	// Vingben
	drawPixel(target, x - 78, y + 2, 4, 52, wingDark);
	drawPixel(target, x - 50, y + 2, 4, 36, wingDark);
	drawPixel(target, x - 26, y + 2, 4, 22, wingDark);
	// Vingklor
	drawPixel(target, x - 82, y - 6, 6, 10, horn);
	drawPixel(target, x - 54, y - 4, 6, 8, horn);
	drawPixel(target, x - 28, y - 2, 6, 6, horn);

	// === VINGE HÖGER ===
	drawPixel(target, x + 100, y, 80, 12, wing);
	drawPixel(target, x + 100, y + 12, 70, 10, wing);
	drawPixel(target, x + 100, y + 22, 58, 10, wingLight);
	drawPixel(target, x + 100, y + 32, 44, 10, wing);
	drawPixel(target, x + 100, y + 42, 30, 8, wingDark);
	drawPixel(target, x + 100, y + 50, 16, 6, wingDark);
	// Vingben
	drawPixel(target, x + 174, y + 2, 4, 52, wingDark);
	drawPixel(target, x + 146, y + 2, 4, 36, wingDark);
	drawPixel(target, x + 122, y + 2, 4, 22, wingDark);
	// Vingklor
	drawPixel(target, x + 176, y - 6, 6, 10, horn);
	drawPixel(target, x + 148, y - 4, 6, 8, horn);
	drawPixel(target, x + 122, y - 2, 6, 6, horn);

	// === HORN ===
	drawPixel(target, x + 24, y - 28, 8, 30, horn);
	drawPixel(target, x + 26, y - 36, 4, 12, scaleDark);
	drawPixel(target, x + 66, y - 28, 8, 30, horn);
	drawPixel(target, x + 68, y - 36, 4, 12, scaleDark);
	// Mindre horn
	drawPixel(target, x + 36, y - 18, 5, 20, horn);
	drawPixel(target, x + 57, y - 18, 5, 20, horn);

	// === HUVUD ===
	drawPixel(target, x + 14, y, 76, 46, scale);
	drawPixel(target, x + 16, y + 2, 72, 42, scale);
	// Pannrynkor
	drawPixel(target, x + 22, y + 6, 16, 3, scaleDark);
	drawPixel(target, x + 62, y + 6, 16, 3, scaleDark);
	// Kindben
	drawPixel(target, x + 14, y + 28, 14, 10, scaleLight);
	drawPixel(target, x + 76, y + 28, 14, 10, scaleLight);

	// Ögon
	drawPixel(target, x + 20, y + 10, 18, 14, sf::Color(20, 5, 5));
	drawPixel(target, x + 66, y + 10, 18, 14, sf::Color(20, 5, 5));
	drawPixel(target, x + 22, y + 12, 14, 10, eye);
	drawPixel(target, x + 68, y + 12, 14, 10, eye);
	drawPixel(target, x + 26, y + 14, 8, 6, sf::Color(200, 160, 0));
	drawPixel(target, x + 72, y + 14, 8, 6, sf::Color(200, 160, 0));
	// Pupiller (vertikala)
	drawPixel(target, x + 28, y + 11, 4, 12, sf::Color(5, 5, 5));
	drawPixel(target, x + 74, y + 11, 4, 12, sf::Color(5, 5, 5));
	// Ögonbryn
	drawPixel(target, x + 20, y + 8, 18, 3, scaleDark);
	drawPixel(target, x + 66, y + 8, 18, 3, scaleDark);

	// Nos
	drawPixel(target, x + 72, y + 26, 36, 20, scale);
	drawPixel(target, x + 74, y + 28, 32, 16, scaleLight);
	// Näsborrar
	drawPixel(target, x + 76, y + 30, 8, 6, scaleDark);
	drawPixel(target, x + 94, y + 30, 8, 6, scaleDark);
	// Eld ur näsborrarna
	drawPixel(target, x + 77, y + 36, 6, 8, fire);
	drawPixel(target, x + 95, y + 36, 6, 8, fire);
	drawPixel(target, x + 79, y + 44, 4, 6, sf::Color(255, 220, 50));
	drawPixel(target, x + 97, y + 44, 4, 6, sf::Color(255, 220, 50));

	// Mun
	drawPixel(target, x + 72, y + 42, 36, 8, scaleDark);
	drawPixel(target, x + 76, y + 40, 8, 12, sf::Color(230, 220, 190));
	drawPixel(target, x + 88, y + 40, 8, 12, sf::Color(230, 220, 190));
	drawPixel(target, x + 100, y + 40, 8, 12, sf::Color(230, 220, 190));
	drawPixel(target, x + 74, y + 46, 32, 4, sf::Color(180, 30, 30));

	// === KROPP ===
	drawPixel(target, x, y + 46, 100, 60, scale);
	// Buk
	drawPixel(target, x + 12, y + 56, 76, 40, belly);
	drawPixel(target, x + 16, y + 60, 68, 32, bellyLight);
	// Bukfjäll mönster
	drawPixel(target, x + 16, y + 62, 68, 2, belly);
	drawPixel(target, x + 16, y + 68, 68, 2, belly);
	drawPixel(target, x + 16, y + 74, 68, 2, belly);
	drawPixel(target, x + 16, y + 80, 68, 2, belly);
	// Ryggfjäll
	drawPixel(target, x + 8, y + 46, 12, 10, scaleLight);
	drawPixel(target, x + 28, y + 46, 12, 10, scaleLight);
	drawPixel(target, x + 48, y + 46, 12, 10, scaleLight);
	drawPixel(target, x + 68, y + 46, 12, 10, scaleLight);
	drawPixel(target, x + 88, y + 46, 12, 10, scaleLight);

	// === BEN FRAM ===
	// Vänster ben
	drawPixel(target, x + 8, y + 106, 22, 24, scale);
	drawPixel(target, x + 10, y + 108, 18, 20, scaleLight);
	drawPixel(target, x + 4, y + 128, 30, 10, scaleDark);
	// Klor vänster
	drawPixel(target, x + 2, y + 136, 8, 8, horn);
	drawPixel(target, x + 12, y + 138, 8, 8, horn);
	drawPixel(target, x + 22, y + 136, 8, 8, horn);

	// Höger ben
	drawPixel(target, x + 70, y + 106, 22, 24, scale);
	drawPixel(target, x + 72, y + 108, 18, 20, scaleLight);
	drawPixel(target, x + 66, y + 128, 30, 10, scaleDark);
	// Klor höger
	drawPixel(target, x + 64, y + 136, 8, 8, horn);
	drawPixel(target, x + 74, y + 138, 8, 8, horn);
	drawPixel(target, x + 84, y + 136, 8, 8, horn);
}

void drawSlime(sf::RenderTarget& target, float x, float y) {
	sf::Color slime(80, 200, 80);
	sf::Color slimeLight(120, 230, 120);
	sf::Color slimeDark(50, 150, 50);
	sf::Color slimeDarker(30, 100, 30);
	sf::Color eye(255, 255, 255);
	sf::Color pupil(0, 80, 0);

	// Droppdetaljer ovanpå
	drawPixel(target, x + 14, y - 10, 8, 12, slime);
	drawPixel(target, x + 16, y - 14, 4, 6, slimeDark);
	drawPixel(target, x + 2, y - 4, 6, 8, slimeDark);
	drawPixel(target, x + 28, y - 6, 5, 8, slimeDark);

	// Kropp huvud
	drawPixel(target, x + 4, y, 32, 8, slimeLight);
	drawPixel(target, x, y + 8, 40, 24, slime);
	drawPixel(target, x + 2, y + 10, 36, 20, slimeLight);
	// Undre del
	drawPixel(target, x + 4, y + 32, 32, 10, slimeDark);
	drawPixel(target, x + 8, y + 40, 24, 8, slimeDarker);
	// Pudding-botten
	drawPixel(target, x + 2, y + 46, 36, 4, slimeDarker);

	// Ögon
	drawPixel(target, x + 6, y + 12, 10, 10, eye);
	drawPixel(target, x + 24, y + 12, 10, 10, eye);
	drawPixel(target, x + 8, y + 14, 6, 6, sf::Color(200, 240, 200));
	drawPixel(target, x + 26, y + 14, 6, 6, sf::Color(200, 240, 200));
	drawPixel(target, x + 9, y + 15, 4, 4, pupil);
	drawPixel(target, x + 27, y + 15, 4, 4, pupil);
	drawPixel(target, x + 10, y + 16, 2, 2, sf::Color(0, 0, 0));
	drawPixel(target, x + 28, y + 16, 2, 2, sf::Color(0, 0, 0));
	// Glans i ögonen
	drawPixel(target, x + 8, y + 13, 2, 2, sf::Color(255, 255, 255));
	drawPixel(target, x + 26, y + 13, 2, 2, sf::Color(255, 255, 255));

	// Mun
	drawPixel(target, x + 10, y + 26, 20, 3, slimeDarker);
	drawPixel(target, x + 12, y + 25, 4, 4, slimeDarker);
	drawPixel(target, x + 24, y + 25, 4, 4, slimeDarker);

	// Bubblor
	drawPixel(target, x + 30, y + 10, 4, 4, slimeLight);
	drawPixel(target, x + 4, y + 18, 4, 4, slimeLight);
}

void drawSkeleton(sf::RenderTarget& target, float x, float y) {
	sf::Color bone(220, 220, 200);
	sf::Color boneLight(240, 240, 220);
	sf::Color boneDark(160, 160, 140);
	sf::Color boneDarker(100, 100, 80);
	sf::Color eyeGlow(0, 200, 50);

	// === SKALLE ===
	drawPixel(target, x + 4, y, 28, 28, bone);
	drawPixel(target, x + 6, y + 2, 24, 24, boneLight);
	// Pannbenet
	drawPixel(target, x + 2, y + 4, 32, 8, bone);
	// Käkben
	drawPixel(target, x + 2, y + 22, 32, 10, boneDark);
	drawPixel(target, x + 4, y + 24, 28, 6, bone);

	// Ögonhålor
	drawPixel(target, x + 6, y + 8, 10, 10, sf::Color(10, 10, 10));
	drawPixel(target, x + 20, y + 8, 10, 10, sf::Color(10, 10, 10));
	// Glödande ögon
	drawPixel(target, x + 8, y + 10, 6, 6, eyeGlow);
	drawPixel(target, x + 22, y + 10, 6, 6, eyeGlow);
	drawPixel(target, x + 10, y + 12, 2, 2, sf::Color(150, 255, 150));
	drawPixel(target, x + 24, y + 12, 2, 2, sf::Color(150, 255, 150));

	// Näshåla
	drawPixel(target, x + 14, y + 16, 8, 6, boneDarker);
	drawPixel(target, x + 16, y + 17, 4, 4, sf::Color(10, 10, 10));

	// Tänder
	drawPixel(target, x + 6, y + 26, 4, 6, boneLight);
	drawPixel(target, x + 12, y + 26, 4, 6, boneLight);
	drawPixel(target, x + 18, y + 26, 4, 6, boneLight);
	drawPixel(target, x + 24, y + 26, 4, 6, boneLight);
	drawPixel(target, x + 4, y + 28, 28, 4, boneDark);

	// === HALS ===
	drawPixel(target, x + 14, y + 32, 8, 6, boneDark);

	// === BRÖSTKORGEN ===
	drawPixel(target, x + 4, y + 38, 28, 26, boneDark);
	// Revben
	drawPixel(target, x + 6, y + 40, 24, 3, bone);
	drawPixel(target, x + 6, y + 46, 24, 3, bone);
	drawPixel(target, x + 6, y + 52, 24, 3, bone);
	drawPixel(target, x + 6, y + 58, 24, 3, bone);
	// Bröstben
	drawPixel(target, x + 16, y + 38, 4, 26, boneLight);

	// === ARMAR ===
	// Vänster arm
	drawPixel(target, x - 10, y + 38, 10, 6, bone);
	drawPixel(target, x - 12, y + 44, 8, 18, boneDark);
	drawPixel(target, x - 10, y + 62, 8, 14, bone);
	// Hand vänster
	drawPixel(target, x - 12, y + 76, 10, 8, boneDark);
	drawPixel(target, x - 14, y + 82, 4, 6, bone);
	drawPixel(target, x - 8, y + 82, 4, 6, bone);
	drawPixel(target, x - 2, y + 82, 4, 6, bone);

	// Höger arm med svärd
	drawPixel(target, x + 36, y + 38, 10, 6, bone);
	drawPixel(target, x + 40, y + 44, 8, 18, boneDark);
	drawPixel(target, x + 38, y + 62, 8, 14, bone);
	drawPixel(target, x + 38, y + 76, 10, 8, boneDark);
	// Rostig svärd
	drawPixel(target, x + 44, y + 20, 4, 56, sf::Color(140, 100, 80));
	drawPixel(target, x + 36, y + 44, 20, 4, sf::Color(120, 80, 60));
	drawPixel(target, x + 44, y + 48, 4, 28, sf::Color(100, 70, 50));

	// === HÖFTBEN ===
	drawPixel(target, x + 2, y + 64, 32, 8, bone);
	drawPixel(target, x, y + 68, 36, 4, boneDark);

	// === BEN ===
	// Vänster ben
	drawPixel(target, x + 4, y + 72, 10, 20, boneDark);
	drawPixel(target, x + 6, y + 92, 8, 16, bone);
	// Fot vänster
	drawPixel(target, x + 2, y + 108, 14, 6, boneDark);
	drawPixel(target, x, y + 112, 4, 4, bone);
	drawPixel(target, x + 6, y + 112, 4, 4, bone);
	drawPixel(target, x + 12, y + 112, 4, 4, bone);

	// Höger ben
	drawPixel(target, x + 22, y + 72, 10, 20, boneDark);
	drawPixel(target, x + 22, y + 92, 8, 16, bone);
	drawPixel(target, x + 20, y + 108, 14, 6, boneDark);
	drawPixel(target, x + 18, y + 112, 4, 4, bone);
	drawPixel(target, x + 24, y + 112, 4, 4, bone);
	drawPixel(target, x + 30, y + 112, 4, 4, bone);
}

void drawRat(sf::RenderTarget& target, float x, float y) {
	sf::Color fur(130, 110, 100);
	sf::Color furLight(170, 150, 140);
	sf::Color furDark(90, 70, 60);
	sf::Color belly(200, 180, 160);
	sf::Color nose(220, 100, 120);
	sf::Color eye(200, 50, 50);

	// === SVANS ===
	drawPixel(target, x + 28, y + 14, 20, 3, sf::Color(180, 120, 120));
	drawPixel(target, x + 44, y + 12, 8, 3, sf::Color(180, 120, 120));
	drawPixel(target, x + 48, y + 10, 6, 3, sf::Color(160, 100, 100));

	// === KROPP ===
	drawPixel(target, x + 2, y + 8, 28, 20, fur);
	drawPixel(target, x + 4, y + 10, 24, 16, furLight);
	// Buk
	drawPixel(target, x + 6, y + 14, 18, 10, belly);
	// Päls detaljer
	drawPixel(target, x + 2, y + 8, 4, 4, furDark);
	drawPixel(target, x + 26, y + 8, 4, 4, furDark);

	// === HUVUD ===
	drawPixel(target, x - 4, y, 20, 16, fur);
	drawPixel(target, x - 2, y + 2, 16, 12, furLight);
	// Öron
	drawPixel(target, x - 2, y - 8, 8, 10, fur);
	drawPixel(target, x - 2, y - 6, 6, 6, nose);
	drawPixel(target, x + 10, y - 8, 8, 10, fur);
	drawPixel(target, x + 10, y - 6, 6, 6, nose);

	// Ögon
	drawPixel(target, x, y + 4, 5, 5, sf::Color(10, 10, 10));
	drawPixel(target, x + 10, y + 4, 5, 5, sf::Color(10, 10, 10));
	drawPixel(target, x + 1, y + 5, 3, 3, eye);
	drawPixel(target, x + 11, y + 5, 3, 3, eye);
	drawPixel(target, x + 1, y + 5, 1, 1, sf::Color(255, 255, 255));
	drawPixel(target, x + 11, y + 5, 1, 1, sf::Color(255, 255, 255));

	// Nos
	drawPixel(target, x + 2, y + 10, 6, 4, nose);
	drawPixel(target, x + 4, y + 12, 2, 2, sf::Color(180, 60, 80));

	// Morrhår
	drawPixel(target, x - 8, y + 10, 8, 1, furDark);
	drawPixel(target, x - 8, y + 12, 8, 1, furDark);
	drawPixel(target, x + 16, y + 10, 8, 1, furDark);
	drawPixel(target, x + 16, y + 12, 8, 1, furDark);

	// === BEN ===
	drawPixel(target, x + 4, y + 28, 6, 8, fur);
	drawPixel(target, x + 14, y + 28, 6, 8, fur);
	drawPixel(target, x + 22, y + 24, 6, 8, fur);
	// Tassar
	drawPixel(target, x + 2, y + 34, 8, 4, furDark);
	drawPixel(target, x + 12, y + 34, 8, 4, furDark);
	drawPixel(target, x + 20, y + 30, 8, 4, furDark);
}

void drawWolf(sf::RenderTarget& target, float x, float y) {
	sf::Color fur(100, 100, 120);
	sf::Color furLight(140, 140, 160);
	sf::Color furDark(60, 60, 80);
	sf::Color belly(180, 180, 190);
	sf::Color snout(80, 80, 100);
	sf::Color eye(220, 180, 0);
	sf::Color nose(30, 30, 30);

	// === SVANS ===
	drawPixel(target, x + 40, y + 10, 20, 8, fur);
	drawPixel(target, x + 54, y + 6, 12, 8, furLight);
	drawPixel(target, x + 62, y + 2, 8, 8, sf::Color(220, 220, 230));
	drawPixel(target, x + 42, y + 8, 16, 4, furDark);

	// === KROPP ===
	drawPixel(target, x + 8, y + 14, 36, 22, fur);
	drawPixel(target, x + 10, y + 16, 32, 18, furLight);
	// Buk
	drawPixel(target, x + 12, y + 20, 24, 12, belly);
	// Rygg mörk
	drawPixel(target, x + 8, y + 14, 36, 4, furDark);
	// Nackpäls
	drawPixel(target, x + 28, y + 10, 14, 8, furDark);

	// === HUVUD ===
	drawPixel(target, x + 18, y, 22, 18, fur);
	drawPixel(target, x + 20, y + 2, 18, 14, furLight);
	// Öron
	drawPixel(target, x + 18, y - 10, 8, 12, fur);
	drawPixel(target, x + 20, y - 8, 4, 8, furDark);
	drawPixel(target, x + 32, y - 10, 8, 12, fur);
	drawPixel(target, x + 34, y - 8, 4, 8, furDark);

	// Nos/mule
	drawPixel(target, x + 22, y + 10, 14, 10, snout);
	drawPixel(target, x + 24, y + 12, 10, 6, sf::Color(70, 70, 90));

	// Näsa
	drawPixel(target, x + 26, y + 10, 6, 4, nose);

	// Ögon
	drawPixel(target, x + 20, y + 4, 6, 6, sf::Color(10, 10, 10));
	drawPixel(target, x + 32, y + 4, 6, 6, sf::Color(10, 10, 10));
	drawPixel(target, x + 21, y + 5, 4, 4, eye);
	drawPixel(target, x + 33, y + 5, 4, 4, eye);
	drawPixel(target, x + 22, y + 6, 2, 2, sf::Color(10, 10, 10));
	drawPixel(target, x + 34, y + 6, 2, 2, sf::Color(10, 10, 10));
	drawPixel(target, x + 21, y + 5, 1, 1, sf::Color(255, 255, 255));
	drawPixel(target, x + 33, y + 5, 1, 1, sf::Color(255, 255, 255));

	// Mun med tänder
	drawPixel(target, x + 22, y + 16, 14, 4, sf::Color(20, 20, 20));
	drawPixel(target, x + 24, y + 14, 4, 6, sf::Color(230, 230, 220));
	drawPixel(target, x + 30, y + 14, 4, 6, sf::Color(230, 230, 220));

	// === BEN ===
	// Fram vänster
	drawPixel(target, x + 10, y + 36, 8, 16, fur);
	drawPixel(target, x + 8, y + 50, 10, 6, furDark);
	// Fram höger
	drawPixel(target, x + 24, y + 36, 8, 16, fur);
	drawPixel(target, x + 22, y + 50, 10, 6, furDark);
	// Bak vänster
	drawPixel(target, x + 34, y + 30, 8, 20, fur);
	drawPixel(target, x + 32, y + 48, 10, 6, furDark);
	// Klor
	drawPixel(target, x + 6, y + 54, 4, 4, furDark);
	drawPixel(target, x + 12, y + 54, 4, 4, furDark);
	drawPixel(target, x + 20, y + 54, 4, 4, furDark);
	drawPixel(target, x + 26, y + 54, 4, 4, furDark);
}

void drawVampire(sf::RenderTarget& target, float x, float y) {
	sf::Color skin(210, 200, 210);
	sf::Color skinDark(170, 160, 175);
	sf::Color cloak(40, 0, 60);
	sf::Color cloakLight(70, 10, 90);
	sf::Color cloakInner(100, 0, 30);
	sf::Color eye(220, 0, 0);
	sf::Color hair(20, 10, 30);

	// === HÅR ===
	drawPixel(target, x + 2, y, 28, 8, hair);
	drawPixel(target, x, y + 4, 4, 12, hair);
	drawPixel(target, x + 28, y + 4, 4, 12, hair);
	// Hårtoppar
	drawPixel(target, x + 4, y - 4, 6, 6, hair);
	drawPixel(target, x + 14, y - 6, 4, 8, hair);
	drawPixel(target, x + 22, y - 4, 6, 6, hair);

	// === HUVUD ===
	drawPixel(target, x + 2, y + 6, 28, 26, skin);
	drawPixel(target, x + 4, y + 8, 24, 22, sf::Color(195, 185, 200));
	// Kinder
	drawPixel(target, x + 2, y + 20, 6, 8, skinDark);
	drawPixel(target, x + 24, y + 20, 6, 8, skinDark);

	// Ögonbryn
	drawPixel(target, x + 6, y + 10, 8, 2, hair);
	drawPixel(target, x + 18, y + 10, 8, 2, hair);

	// Ögon
	drawPixel(target, x + 6, y + 14, 8, 8, sf::Color(10, 10, 10));
	drawPixel(target, x + 18, y + 14, 8, 8, sf::Color(10, 10, 10));
	drawPixel(target, x + 8, y + 15, 4, 5, eye);
	drawPixel(target, x + 20, y + 15, 4, 5, eye);
	drawPixel(target, x + 9, y + 16, 2, 2, sf::Color(255, 50, 50));
	drawPixel(target, x + 21, y + 16, 2, 2, sf::Color(255, 50, 50));
	drawPixel(target, x + 8, y + 14, 2, 2, sf::Color(255, 255, 255));
	drawPixel(target, x + 20, y + 14, 2, 2, sf::Color(255, 255, 255));

	// Näsa
	drawPixel(target, x + 14, y + 20, 4, 4, skinDark);

	// Mun med huggtänder
	drawPixel(target, x + 8, y + 26, 16, 4, sf::Color(20, 10, 10));
	drawPixel(target, x + 10, y + 24, 4, 8, sf::Color(230, 220, 220));
	drawPixel(target, x + 18, y + 24, 4, 8, sf::Color(230, 220, 220));
	drawPixel(target, x + 10, y + 28, 4, 4, sf::Color(180, 0, 0));
	drawPixel(target, x + 18, y + 28, 4, 4, sf::Color(180, 0, 0));
	// Blod
	drawPixel(target, x + 11, y + 30, 2, 4, sf::Color(180, 0, 0));
	drawPixel(target, x + 19, y + 30, 2, 4, sf::Color(180, 0, 0));

	// === HALS ===
	drawPixel(target, x + 12, y + 32, 8, 6, skin);
	// Bettsår
	drawPixel(target, x + 14, y + 34, 2, 4, sf::Color(180, 0, 0));
	drawPixel(target, x + 17, y + 34, 2, 4, sf::Color(180, 0, 0));

	// === MANTEL ===
	drawPixel(target, x - 6, y + 38, 44, 10, cloak);
	drawPixel(target, x - 6, y + 48, 44, 14, cloakLight);
	drawPixel(target, x - 8, y + 62, 48, 16, cloak);
	drawPixel(target, x - 10, y + 78, 52, 14, cloakLight);
	// Mantelns insida
	drawPixel(target, x + 4, y + 42, 24, 50, cloakInner);
	// Mantelkant
	drawPixel(target, x - 6, y + 38, 4, 54, sf::Color(80, 0, 100));
	drawPixel(target, x + 34, y + 38, 4, 54, sf::Color(80, 0, 100));

	// Skjorta
	drawPixel(target, x + 8, y + 38, 16, 24, sf::Color(230, 225, 235));
	// Kravatt
	drawPixel(target, x + 13, y + 38, 6, 20, sf::Color(100, 0, 0));

	// === ARMAR ===
	drawPixel(target, x - 8, y + 38, 8, 30, cloak);
	drawPixel(target, x - 10, y + 68, 10, 12, skin);
	drawPixel(target, x + 32, y + 38, 8, 30, cloak);
	drawPixel(target, x + 32, y + 68, 10, 12, skin);
	// Händer med klor
	drawPixel(target, x - 12, y + 78, 12, 8, skin);
	drawPixel(target, x - 14, y + 84, 4, 6, skinDark);
	drawPixel(target, x - 8, y + 84, 4, 6, skinDark);
	drawPixel(target, x - 2, y + 84, 4, 6, skinDark);
	drawPixel(target, x + 32, y + 78, 12, 8, skin);
	drawPixel(target, x + 32, y + 84, 4, 6, skinDark);
	drawPixel(target, x + 38, y + 84, 4, 6, skinDark);
	drawPixel(target, x + 44, y + 84, 4, 6, skinDark);

	// === BEN ===
	drawPixel(target, x + 4, y + 92, 10, 20, cloak);
	drawPixel(target, x + 18, y + 92, 10, 20, cloak);
	// Skor
	drawPixel(target, x + 2, y + 110, 14, 6, sf::Color(20, 10, 20));
	drawPixel(target, x + 16, y + 110, 14, 6, sf::Color(20, 10, 20));
	drawPixel(target, x + 2, y + 114, 14, 4, sf::Color(10, 5, 10));
	drawPixel(target, x + 16, y + 114, 14, 4, sf::Color(10, 5, 10));
}










