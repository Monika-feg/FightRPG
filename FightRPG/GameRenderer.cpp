#include "GameRenderer.h"
#include <SFML/Graphics.hpp>


GameRenderer::GameRenderer(sf::RenderWindow& window, sf::Font& font)
    : window(window), font(font) {
    // Health bars
    playerHealthBar = sf::RectangleShape(sf::Vector2f(200.f, 30.f));
    playerHealthBar.setPosition(sf::Vector2f(50.f, 50.f));
    playerHealthBar.setFillColor(sf::Color::Green);

    playerHealthBg = sf::RectangleShape(sf::Vector2f(200.f, 30.f));
    playerHealthBg.setPosition(sf::Vector2f(50.f, 50.f));
    playerHealthBg.setFillColor(sf::Color(50, 50, 50));
    playerHealthBg.setOutlineThickness(2.f);
    playerHealthBg.setOutlineColor(sf::Color::White);

    enemyHealthBar = sf::RectangleShape(sf::Vector2f(200.f, 30.f));
    enemyHealthBar.setPosition(sf::Vector2f(950.f, 50.f));
    enemyHealthBar.setFillColor(sf::Color::Red);

    enemyHealthBg = sf::RectangleShape(sf::Vector2f(200.f, 30.f));
    enemyHealthBg.setPosition(sf::Vector2f(950.f, 50.f));
    enemyHealthBg.setFillColor(sf::Color(50, 50, 50));
    enemyHealthBg.setOutlineThickness(2.f);
    enemyHealthBg.setOutlineColor(sf::Color::White);
}

void GameRenderer::drawForestBackground() {
    // Himmel - mjuk gradient
    sf::RectangleShape sky({ 1200.f, 520.f });
    sky.setPosition(sf::Vector2f(0.f, 0.f));
    sky.setFillColor(sf::Color(35, 18, 65));
    window.draw(sky);

    sf::RectangleShape skyGradient({ 1200.f, 280.f });
    skyGradient.setPosition(sf::Vector2f(0.f, 240.f));
    skyGradient.setFillColor(sf::Color(25, 12, 48));
    window.draw(skyGradient);

    // Stjärnor (varierande storlek)
    auto drawStar = [&](float x, float y, float size, std::uint8_t alpha = 255) {
        sf::RectangleShape star({ size, size });
        star.setPosition(sf::Vector2f(x, y));
        star.setFillColor(sf::Color(245, 235, 255, alpha));
        window.draw(star);
        };
    drawStar(40, 30, 3); drawStar(180, 55, 2); drawStar(290, 20, 4);
    drawStar(410, 48, 2); drawStar(530, 25, 3); drawStar(670, 65, 2);
    drawStar(780, 18, 3); drawStar(920, 40, 2); drawStar(1050, 22, 4);
    drawStar(1150, 50, 2);

    // Måne med glow
    sf::CircleShape moon(38.f);
    moon.setPosition(sf::Vector2f(1040.f, 45.f));
    moon.setFillColor(sf::Color(235, 225, 180));
    window.draw(moon);

    sf::CircleShape moonGlow(46.f);
    moonGlow.setPosition(sf::Vector2f(1032.f, 37.f));
    moonGlow.setFillColor(sf::Color(235, 225, 180, 60));
    window.draw(moonGlow);

    // Träd (bättre form och djup)
    auto drawTree = [&](float x, float y, float scale = 1.0f) {
        // Stam
        sf::RectangleShape trunk({ 18.f * scale, 180.f * scale });
        trunk.setPosition(sf::Vector2f(x, y + 140.f * scale));
        trunk.setFillColor(sf::Color(28, 48, 28));
        window.draw(trunk);

        // Löv lager
        sf::Color dark(24, 52, 28);
        sf::Color mid(38, 82, 45);
        sf::Color light(55, 105, 55);

        sf::RectangleShape leaves1({ 72.f * scale, 42.f * scale });
        leaves1.setPosition(sf::Vector2f(x - 27.f * scale, y + 92.f * scale));
        leaves1.setFillColor(dark);
        window.draw(leaves1);

        sf::RectangleShape leaves2({ 58.f * scale, 38.f * scale });
        leaves2.setPosition(sf::Vector2f(x - 21.f * scale, y + 62.f * scale));
        leaves2.setFillColor(mid);
        window.draw(leaves2);

        sf::RectangleShape leaves3({ 42.f * scale, 36.f * scale });
        leaves3.setPosition(sf::Vector2f(x - 13.f * scale, y + 36.f * scale));
        leaves3.setFillColor(light);
        window.draw(leaves3);
        };

    drawTree(60.f, 205.f, 1.05f);
    drawTree(280.f, 225.f, 0.92f);
    drawTree(520.f, 198.f, 1.1f);
    drawTree(780.f, 215.f, 0.95f);
    drawTree(1050.f, 190.f, 1.08f);

    // Buskar (mer variation)
    auto drawBush = [&](float x, float y) {
        sf::RectangleShape b1({ 52.f, 32.f }); b1.setPosition(sf::Vector2f(x, y)); b1.setFillColor(sf::Color(32, 58, 32));
        sf::RectangleShape b2({ 38.f, 26.f }); b2.setPosition(sf::Vector2f(x + 8.f, y - 14.f)); b2.setFillColor(sf::Color(45, 78, 42));
        window.draw(b1); window.draw(b2);
        };
    drawBush(140.f, 555.f);
    drawBush(380.f, 548.f);
    drawBush(680.f, 560.f);
    drawBush(960.f, 545.f);

    // Mark + dimma
    sf::RectangleShape ground({ 1200.f, 200.f });
    ground.setPosition(sf::Vector2f(0.f, 600.f));
    ground.setFillColor(sf::Color(20, 42, 22));
    window.draw(ground);

    sf::RectangleShape mist({ 1200.f, 80.f });
    mist.setPosition(sf::Vector2f(0.f, 540.f));
    mist.setFillColor(sf::Color(48, 35, 75, 90));
    window.draw(mist);
}

void GameRenderer::drawCaveBackground() {
    sf::RectangleShape bg({ 1200.f, 800.f });
    bg.setFillColor(sf::Color(12, 8, 22));
    window.draw(bg);

    // Väggar med ojämnheter
    auto drawRockWall = [&](float x, float w, float h, sf::Color c) {
        sf::RectangleShape r({ w, h });
        r.setPosition(sf::Vector2f(x, 0.f));
        r.setFillColor(c);
        window.draw(r);
        };
    drawRockWall(0, 80, 520, sf::Color(28, 24, 45));
    drawRockWall(1120, 80, 520, sf::Color(28, 24, 45));

    // Stalaktiter
    auto drawStalactite = [&](float x, float h) {
        sf::ConvexShape s(3);
        s.setPoint(0, { x, 0 });
        s.setPoint(1, { x + 14, 0 });
        s.setPoint(2, { x + 7, h });
        s.setFillColor(sf::Color(38, 33, 58));
        window.draw(s);
        };
    // ... lägg till fler efter behov

    // Kristaller med bättre glow
    auto drawCrystal = [&](float x, float y, sf::Color base) {
        sf::Color glow = sf::Color(base.r + 40, base.g + 40, base.b + 60, 80);

        sf::RectangleShape c1({ 10.f, 26.f }); c1.setPosition(sf::Vector2f(x, y)); c1.setFillColor(base);
        sf::RectangleShape c2({ 6.f, 34.f });  c2.setPosition(sf::Vector2f(x + 8.f, y - 8.f)); c2.setFillColor(base);
        sf::RectangleShape highlight({ 3.f, 12.f }); highlight.setPosition(sf::Vector2f(x + 2.f, y + 4.f));
        highlight.setFillColor(sf::Color(255, 255, 255, 90));

        window.draw(c1); window.draw(c2); window.draw(highlight);
        };

    drawCrystal(180, 380, sf::Color(90, 50, 170));
    drawCrystal(480, 410, sf::Color(40, 90, 170));
    drawCrystal(820, 395, sf::Color(110, 40, 150));
    drawCrystal(1020, 425, sf::Color(40, 160, 130));
}

void GameRenderer::drawCastleBackground() {
    // Nattlig himmel med gradient
    sf::RectangleShape sky({ 1200.f, 800.f });
    sky.setPosition(sf::Vector2f(0.f, 0.f));
    sky.setFillColor(sf::Color(8, 8, 28));
    window.draw(sky);

    // Mörkare gradient längst ner
    sf::RectangleShape skyGradient({ 1200.f, 350.f });
    skyGradient.setPosition(sf::Vector2f(0.f, 180.f));
    skyGradient.setFillColor(sf::Color(12, 10, 35));
    window.draw(skyGradient);

    // Stjärnor med variation i storlek och ljusstyrka
    auto drawStar = [&](float x, float y, float size, std::uint8_t alpha = 255) {
        sf::RectangleShape star({ size, size });
        star.setPosition(sf::Vector2f(x, y));
        star.setFillColor(sf::Color(235, 235, 255, alpha));
        window.draw(star);
        };

    drawStar(45, 25, 3);   drawStar(120, 55, 2);
    drawStar(210, 18, 4);  drawStar(380, 42, 2);
    drawStar(520, 28, 3);  drawStar(650, 65, 2);
    drawStar(780, 15, 3);  drawStar(890, 48, 2);
    drawStar(1020, 22, 4); drawStar(1130, 38, 2);
    drawStar(280, 72, 2);  drawStar(950, 80, 3);

    // Måne med glow-effekt
    sf::CircleShape moon(42.f);
    moon.setPosition(sf::Vector2f(95.f, 55.f));
    moon.setFillColor(sf::Color(245, 195, 140));
    window.draw(moon);

    sf::CircleShape moonGlow(52.f);
    moonGlow.setPosition(sf::Vector2f(85.f, 45.f));
    moonGlow.setFillColor(sf::Color(245, 195, 140, 50));
    window.draw(moonGlow);

    // Slottssiluett - förbättrad
    auto drawTower = [&](float x, float y, float w, float h, float scale = 1.0f) {
        // Huvudtornet
        sf::RectangleShape tower({ w * scale, h * scale });
        tower.setPosition(sf::Vector2f(x, y));
        tower.setFillColor(sf::Color(22, 20, 38));
        window.draw(tower);

        // Tandning (battlements)
        float bw = w / 4.f;
        for (int i = 0; i < 4; ++i) {
            sf::RectangleShape battlement({ bw * scale, 22.f * scale });
            battlement.setPosition(sf::Vector2f(x + i * (w / 3.5f) * scale, y - 22.f * scale));
            battlement.setFillColor(sf::Color(22, 20, 38));
            window.draw(battlement);
        }

        // Tak på tornet
        sf::RectangleShape roof({ w * 1.1f * scale, 18.f * scale });
        roof.setPosition(sf::Vector2f(x - (w * 0.05f * scale), y - 38.f * scale));
        roof.setFillColor(sf::Color(18, 16, 32));
        window.draw(roof);
        };

    // Torn
    drawTower(180, 210, 85, 420);
    drawTower(380, 260, 65, 370);
    drawTower(680, 185, 105, 445);
    drawTower(930, 245, 72, 385);
    drawTower(1080, 200, 88, 430);

    // Slottsmur med tandning
    sf::RectangleShape wall({ 1200.f, 135.f });
    wall.setPosition(sf::Vector2f(0.f, 480.f));
    wall.setFillColor(sf::Color(23, 21, 39));
    window.draw(wall);

    // Murens tandning
    for (int i = 0; i < 18; ++i) {
        sf::RectangleShape battlement({ 38.f, 26.f });
        battlement.setPosition(sf::Vector2f(20.f + i * 65.f, 454.f));
        battlement.setFillColor(sf::Color(23, 21, 39));
        window.draw(battlement);
    }

    // Lysande fönster (varmare och mer levande)
    auto drawWindow = [&](float x, float y, bool bright = false) {
        sf::Color glow = bright ? sf::Color(255, 210, 100) : sf::Color(235, 180, 70);
        sf::RectangleShape w({ 14.f, 22.f });
        w.setPosition(sf::Vector2f(x, y));
        w.setFillColor(glow);
        window.draw(w);
        };

    // Fönster på tornen
    drawWindow(228, 280, true);
    drawWindow(228, 340);
    drawWindow(248, 310);

    drawWindow(718, 260, true);
    drawWindow(718, 325);
    drawWindow(738, 290);

    drawWindow(1128, 280, true);
    drawWindow(1128, 345);
    drawWindow(1108, 310);

    // Mark
    sf::RectangleShape ground({ 1200.f, 220.f });
    ground.setPosition(sf::Vector2f(0.f, 580.f));
    ground.setFillColor(sf::Color(14, 12, 26));
    window.draw(ground);

    // Lätt dimma/markdis
    sf::RectangleShape mist({ 1200.f, 60.f });
    mist.setPosition(sf::Vector2f(0.f, 555.f));
    mist.setFillColor(sf::Color(35, 30, 55, 90));
    window.draw(mist);
}

void GameRenderer::drawBossBackground() {
    // Eldröd himmel med djup gradient
    sf::RectangleShape sky({ 1200.f, 800.f });
    sky.setPosition(sf::Vector2f(0.f, 0.f));
    sky.setFillColor(sf::Color(35, 5, 5));
    window.draw(sky);

    sf::RectangleShape skyMid({ 1200.f, 380.f });
    skyMid.setPosition(sf::Vector2f(0.f, 120.f));
    skyMid.setFillColor(sf::Color(55, 10, 5));
    window.draw(skyMid);

    sf::RectangleShape skyLow({ 1200.f, 280.f });
    skyLow.setPosition(sf::Vector2f(0.f, 320.f));
    skyLow.setFillColor(sf::Color(85, 20, 8));
    window.draw(skyLow);

    // Lågor i bakgrunden - förbättrad och mer varierad
    auto drawFlame = [&](float x, float y, float height, float width = 20.f, sf::Color mainColor = sf::Color(200, 60, 10)) {
        // Bottenflamma (störst)
        sf::RectangleShape f1({ width, height });
        f1.setPosition(sf::Vector2f(x, y - height));
        f1.setFillColor(mainColor);
        window.draw(f1);

        // Mellanflamma
        sf::RectangleShape f2({ width * 0.65f, height * 0.75f });
        f2.setPosition(sf::Vector2f(x + width * 0.2f, y - height * 0.75f));
        f2.setFillColor(sf::Color(240, 110, 20));
        window.draw(f2);

        // Toppflamma (ljusast)
        sf::RectangleShape f3({ width * 0.35f, height * 0.45f });
        f3.setPosition(sf::Vector2f(x + width * 0.35f, y - height * 0.45f));
        f3.setFillColor(sf::Color(255, 200, 50));
        window.draw(f3);

        // Extra liten highlight
        sf::RectangleShape highlight({ width * 0.2f, height * 0.25f });
        highlight.setPosition(sf::Vector2f(x + width * 0.45f, y - height * 0.65f));
        highlight.setFillColor(sf::Color(255, 240, 180));
        window.draw(highlight);
        };

    // Varierade lågor
    drawFlame(40, 610, 145, 26, sf::Color(190, 45, 8));
    drawFlame(135, 605, 105, 22);
    drawFlame(240, 615, 135, 28, sf::Color(205, 55, 10));
    drawFlame(355, 600, 120, 20);
    drawFlame(480, 620, 165, 32, sf::Color(195, 50, 12));
    drawFlame(610, 595, 110, 24);
    drawFlame(740, 610, 140, 26);
    drawFlame(860, 605, 125, 23, sf::Color(210, 65, 15));
    drawFlame(990, 615, 100, 21);
    drawFlame(1110, 600, 130, 25);

    // Sprickor i marken (mer naturliga och glödande)
    auto drawCrack = [&](float x, float y, float length = 45.f) {
        sf::RectangleShape crack({ 4.f, length });
        crack.setPosition(sf::Vector2f(x, y));
        crack.setFillColor(sf::Color(255, 90, 20));
        window.draw(crack);

        // Liten glow bredvid
        sf::RectangleShape glow({ 2.f, length * 0.8f });
        glow.setPosition(sf::Vector2f(x + 4.f, y + 6.f));
        glow.setFillColor(sf::Color(255, 140, 40, 160));
        window.draw(glow);
        };

    drawCrack(180, 565, 52);
    drawCrack(340, 570, 38);
    drawCrack(520, 560, 48);
    drawCrack(680, 575, 35);
    drawCrack(850, 565, 55);
    drawCrack(1020, 568, 42);

    // Mark - flera lager för mer djup
    sf::RectangleShape ground1({ 1200.f, 28.f });
    ground1.setPosition(sf::Vector2f(0.f, 590.f));
    ground1.setFillColor(sf::Color(45, 12, 8));
    window.draw(ground1);

    sf::RectangleShape ground2({ 1200.f, 40.f });
    ground2.setPosition(sf::Vector2f(0.f, 615.f));
    ground2.setFillColor(sf::Color(32, 8, 6));
    window.draw(ground2);

    sf::RectangleShape ground3({ 1200.f, 170.f });
    ground3.setPosition(sf::Vector2f(0.f, 650.f));
    ground3.setFillColor(sf::Color(20, 5, 5));
    window.draw(ground3);

    // Lava-glöd längst ner
    sf::RectangleShape lavaGlow({ 1200.f, 45.f });
    lavaGlow.setPosition(sf::Vector2f(0.f, 595.f));
    lavaGlow.setFillColor(sf::Color(255, 70, 20, 70));
    window.draw(lavaGlow);
}

void GameRenderer::drawBackground(Zone zone) {
    switch (zone) {
    case Zone::FOREST: drawForestBackground(); break;
    case Zone::CAVE:   drawCaveBackground();   break;
    case Zone::CASTLE: drawCastleBackground(); break;
    case Zone::BOSS:   drawBossBackground();   break;
    }
}


void GameRenderer::drawHealthBars(Player& player, Enemy& enemy) {

    // Update health bars
    float playerHealthPercent = std::min(1.0f, static_cast<float>(player.getHp()) / 100.0f);
    playerHealthBar.setSize({ 200.f * playerHealthPercent, 30.f });

    if (playerHealthPercent > 0.5f)
        playerHealthBar.setFillColor(sf::Color::Green);
    else if (playerHealthPercent > 0.25f)
        playerHealthBar.setFillColor(sf::Color::Yellow);
    else
        playerHealthBar.setFillColor(sf::Color::Red);

    float enemyMaxHp = static_cast<float>(100 + (enemy.getLevel() - 1) * 20);
    float enemyHealthPercent = std::min(1.0f, static_cast<float>(enemy.getHp()) / enemyMaxHp);
    enemyHealthBar.setSize({ 200.f * enemyHealthPercent, 30.f });


    // Rita health bars
    window.draw(playerHealthBg);
    window.draw(playerHealthBar);
    window.draw(enemyHealthBg);
    window.draw(enemyHealthBar);
}

void GameRenderer::drawStats(Player& player, Enemy& enemy) {
    // Rita spelarens stats
    sf::Text playerStats(font);
    playerStats.setString(player.getCharacterName() + 
        " HP:" + std::to_string(player.getHp()) + 
        "\nLVL:" + std::to_string(player.getLevel()) + 
        "\nXP: " + std::to_string(player.getExperience()) + "/" +
        std::to_string(player.getExperience()) +
        "\nPotions: " + std::to_string(player.getPotions()));
    playerStats.setCharacterSize(12);
	playerStats.setFillColor(sf::Color(100, 255, 150));
    playerStats.setPosition(sf::Vector2f(50.f, 110.f));
    window.draw(playerStats);

    // Rita fiendens stats
    sf::Text enemyStats(font);
    enemyStats.setString(enemy.getCharacterName() + " HP:" + std::to_string(enemy.getHp()) + "\nLVL: " + std::to_string(enemy.getLevel()));
    enemyStats.setCharacterSize(12);
    enemyStats.setFillColor(sf::Color::Red);
    enemyStats.setPosition(sf::Vector2f(950.f, 110.f));
    window.draw(enemyStats);

   
}

void GameRenderer::drawActionText(const std::string& lastAction) {
    // Rita action text box
    sf::RectangleShape actionBox({ 1100.f, 100.f });
    actionBox.setPosition(sf::Vector2f(50.f, 680.f));
    actionBox.setFillColor(sf::Color(20, 20, 30, 200));
    actionBox.setOutlineThickness(3.f);
    actionBox.setOutlineColor(sf::Color::White);
    window.draw(actionBox);

    // Rita action text
    sf::Text actionText(font);
    actionText.setString(lastAction);
    actionText.setCharacterSize(14);
    actionText.setFillColor(sf::Color::White);
    actionText.setPosition(sf::Vector2f(70.f, 700.f));
    window.draw(actionText);
}

void GameRenderer::drawInstructions() {

    // Rita instruction box
    sf::RectangleShape instructionBox({ 1100.f, 60.f });
    instructionBox.setPosition(sf::Vector2f(50.f, 100.f));
    instructionBox.setFillColor(sf::Color(20, 20, 30, 200));
    instructionBox.setOutlineThickness(2.f);
    instructionBox.setOutlineColor(sf::Color::Yellow);
    window.draw(instructionBox);

    // Rita instruktioner
    sf::Text instructions(font);
    instructions.setString("1: Attack  2: Defend  3: Potion");
    instructions.setCharacterSize(12);
    instructions.setFillColor(sf::Color::Yellow);
    instructions.setPosition(sf::Vector2f(300.f, 120.f));
    window.draw(instructions);

  
}

void GameRenderer::drawWaveNumber(int waveNumber) {
    sf::Text waveText(font);
    waveText.setString("WAVE " + std::to_string(waveNumber));
    waveText.setCharacterSize(16);
    waveText.setFillColor(sf::Color::White);
    waveText.setPosition(sf::Vector2f(520.f, 20.f));
    window.draw(waveText);
}

void GameRenderer::drawGameOverScreen() {
    sf::RectangleShape overlay({ 1200.f, 800.f });
    overlay.setFillColor(sf::Color(0, 0, 0, 180));
    window.draw(overlay);

    sf::Text text(font);
    text.setString("GAME OVER");
    text.setCharacterSize(60);
    text.setFillColor(sf::Color::Red);
    text.setPosition(sf::Vector2f(300.f, 300.f));
    window.draw(text);

    sf::Text subText(font);
    subText.setString("R: Retry   ESC: Quit");
    subText.setCharacterSize(20);
    subText.setFillColor(sf::Color::White);
    subText.setPosition(sf::Vector2f(380.f, 420.f));
    window.draw(subText);
}

void GameRenderer::drawLevelUp(int level) {
    sf::RectangleShape overlay({ 1200.f, 800.f });
    overlay.setFillColor(sf::Color(0, 0, 0, 150));
    window.draw(overlay);

    sf::Text text(font);
    text.setString("LEVEL UP!");
    text.setCharacterSize(60);
    text.setFillColor(sf::Color::Yellow);
    text.setPosition(sf::Vector2f(350.f, 280.f));
    window.draw(text);

    sf::Text levelText(font);
    levelText.setString("Now level " + std::to_string(level));
    levelText.setCharacterSize(24);
    levelText.setFillColor(sf::Color::White);
    levelText.setPosition(sf::Vector2f(420.f, 400.f));
    window.draw(levelText);

    sf::Text subText(font);
    subText.setString("Press SPACE to continue");
    subText.setCharacterSize(16);
    subText.setFillColor(sf::Color::White);
    subText.setPosition(sf::Vector2f(360.f, 480.f));
    window.draw(subText);
}

void GameRenderer::drawVictoryScreen() {
    sf::RectangleShape overlay({ 1200.f, 800.f });
    overlay.setFillColor(sf::Color(0, 0, 0, 180));
    window.draw(overlay);
    sf::Text text(font);
    text.setString("VICTORY!");
    text.setCharacterSize(60);
    text.setFillColor(sf::Color::Green);
    text.setPosition(sf::Vector2f(350.f, 300.f));
    window.draw(text);
    sf::Text subText(font);
    subText.setString("Press R to play again or ESC to quit");
    subText.setCharacterSize(20);
    subText.setFillColor(sf::Color::White);
    subText.setPosition(sf::Vector2f(320.f, 420.f));
    window.draw(subText);
}