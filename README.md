# ⚔️ FightRPG

A pixel art RPG battle game built with C++ and SFML. Fight your way through three zones, defeat enemies and face the final boss!

![FightRPG](https://img.shields.io/badge/C%2B%2B-17-blue) ![SFML](https://img.shields.io/badge/SFML-3.x-green) ![Platform](https://img.shields.io/badge/Platform-Windows-lightgrey)

---

## 🎮 Features

- **Two playable characters** — Choose between a male or female warrior, each with unique appearance
- **Four weapons** — Sword, Axe, Bow and Mage staff
- **Three zones** with unique enemies and backgrounds
  - 🌲 **Forest** — Fight Goblins
  - 🪨 **Cave** — Battle Orcs
  - 🏰 **Castle** — Face Trolls
  - 🔥 **Final Boss** — Defeat the Dragon
- **RPG progression** — Gain XP, level up and get stronger
- **Battle system** — Attack, Defend and use Potions
- **Floating damage numbers** — See damage in real time
- **Animations** — Characters move when attacking
- **Sound effects and music** — Full audio experience
- **Pixel art graphics** — All characters drawn with code

---

## 🕹️ Controls

| Key | Action |
|-----|--------|
| `1` | Attack |
| `2` | Defend |
| `3` | Use Potion |
| `Space` | Next wave / Continue |
| `R` | Retry after Game Over |
| `ESC` | Quit |

---

## 🛠️ Built With

- **C++17**
- **SFML 3.x** — Graphics, Audio, Window
- All graphics drawn programmatically with pixel art rectangles

---

## 📦 Installation

### Requirements
- Visual Studio 2022
- SFML 3.x

### Steps

1. Clone the repository:
```bash
git clone https://github.com/Monika-feg/FightRPG.git
```

2. Open `FightRPG.sln` in Visual Studio

3. Make sure SFML is configured in project properties:
   - **Include Directories** → path to SFML `include`
   - **Library Directories** → path to SFML `lib`
   - **Additional Dependencies** → `sfml-graphics-d.lib`, `sfml-window-d.lib`, `sfml-system-d.lib`, `sfml-audio-d.lib`

4. Copy the SFML `.dll` files to the output folder (`x64/Debug/`)

5. Build and run with **F5**

---

## 🎯 How To Play

1. Enter your character name
2. Choose your character (He/She)
3. Choose your weapon
4. Fight through the zones — defeat 5 enemies per zone
5. Survive the final boss to win!

**Tips:**
- Use **Defend** when you expect a heavy hit — it halves the damage
- Use **Potions** when your HP is low
- Level up to increase your attack power and max HP

---

## 📁 Project Structure

```
FightRPG/
├── Character.h/.cpp       # Base character class
├── Player.h/.cpp          # Player class
├── Enemy.h/.cpp           # Enemy class
├── Weapon.h/.cpp          # Weapon class
├── BattleManager.h/.cpp   # Battle logic
├── WaveManager.h/.cpp     # Zone and wave management
├── GameRenderer.h/.cpp    # UI and background rendering
├── CharacterSprites.h/.cpp# All pixel art drawing functions
├── Animation.h/.cpp       # Attack animations
├── DamageNumber.h/.cpp    # Floating damage numbers
├── AudioManager.h/.cpp    # Sound and music
├── MenuScreens.h/.cpp     # Name, character and weapon selection
├── GameState.h            # Game state enum
└── FightRPG.cpp           # Main game loop
```

---

## 👩‍💻 Author

Made by [Monika-feg](https://github.com/Monika-feg)

---

*A school project built with C++ and SFML*
