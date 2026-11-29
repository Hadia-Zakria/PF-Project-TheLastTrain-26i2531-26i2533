# 🚆 THE LAST TRAIN

*A 2D Grid-Based Rescue and Building Exploration Game*

## 🎮 About the Game

**THE LAST TRAIN** is a C++-based, text-driven building exploration and rescue game. The player explores a five-floor facility containing 20 interconnected rooms, searching for essential items, solving puzzles, unlocking restricted areas, and rescuing people and animals stranded inside the building.

The ultimate goal is to prepare and board the last train before running out of Energy or Time.

Throughout the game, players must carefully plan their movements, manage limited resources, collect clues, unlock security systems, and restore the building's transportation facilities to complete the mission successfully.

## 🎯 Main Objectives

The player must complete several objectives during the mission:

- Explore the five-floor building and navigate between its rooms.
- Find the Master Key to access locked areas.
- Discover three hidden clue digits to solve the security cabinet puzzle.
- Unlock the cabinet using the code **427** and obtain the Train Key.
- Find the Medical Kit and rescue the injured passenger.
- Collect the Cat Carrier and safely rescue the stranded cat.
- Find and install the Fuse to restore Lift 2.
- Obtain the Lift Pass to enable normal lift operation.
- Reach the boarding platform and prepare the final train.

## 🏢 Building Layout

The game environment consists of five floors, each containing four rooms, making a total of 20 rooms.

| Floor | Room 1 | Room 2 | Room 3 | Room 4 |
|---|---|---|---|---|
| Floor 1 | Entrance Lobby | Reception | Waiting Area | Utility Room |
| Floor 2 | Lounge | Archive | Lab | Meeting Room |
| Floor 3 | Stairwell Annex | Security Vestibule | Animal Room | Control Room |
| Floor 4 | First Aid Station | Medical Room | Maintenance Corridor | Office |
| Floor 5 | Security Room | Train Boarding Platform | Storage Room | Observation Deck |

Each room has a unique identifier, such as `F1-R1` or `F5-R4`.

### Navigation System

Players can move between rooms using different types of connections:

- **Doors:** Connect designated rooms and allow normal movement.
- **Windows:** Provide alternative routes between certain rooms.
- **Locked Door:** Requires the Master Key to access.
- **Staircases:** Connect specific floors.
- **Lift 1:** Provides transportation between Floors 1 and 2.
- **Lift 2:** Connects designated rooms on Floors 2, 4, and 5. Its normal operation requires the Fuse and Lift Pass.

## 🔑 Important Items and Puzzles

The building contains several objects that help the player progress through the mission.

| Item | Purpose |
|---|---|
| Master Key | Unlocks the restricted door |
| Energy Packs | Restore 25 Energy each |
| Emergency Toolkit | Restores 15 Energy |
| Clue Digits (4, 2, 7) | Reveal the security cabinet code |
| Fuse | Restores Lift 2 when installed |
| Lift Pass | Authorizes normal Lift 2 operation |
| Medical Kit | Required to rescue the injured passenger |
| Cat Carrier | Required to secure the stranded cat |
| Emergency Access Card | Provides limited emergency lift trips |
| Observation Token | Restores 15 Time |
| Train Key | Used to prepare the final train |

### Security Cabinet Puzzle

Three hidden digits are distributed throughout the building:

- Digit 4: Security Vestibule (F3-R2)
- Digit 2: Maintenance Corridor (F4-R3)
- Digit 7: Security Room (F5-R1)

Finding all three digits reveals the cabinet code:

**427**

Successfully unlocking the cabinet provides the Train Key.

## ⚡ Energy and Time System

Energy and Time are the two main resources that determine how long the player can survive during the mission.

Both resources are initially set to 100 and cannot exceed this maximum.

- Successful movement consumes Energy and Time.
- Window traversal consumes more resources than ordinary movement.
- Lift journeys also consume Energy and Time.
- Inspecting rooms and collecting or using items consume resources.
- Energy Packs and the Emergency Toolkit restore Energy.
- The Observation Token restores Time.

If either Energy or Time reaches zero before the mission is completed, the game ends in defeat.

Players must therefore make strategic decisions about exploration, movement, item collection, and mission progression.

## 📁 Repository Structure

The project is organized into separate directories to keep the source code, configuration, game data, output files, and documentation organized.

```text
THE_LAST_TRAIN/
│
├── include/
│   ├── config.h
│   ├── state.h
│   ├── level.h
│   ├── simulator.h
│   ├── physics.h
│   ├── switches.h
│   ├── logger.h
│   ├── util.h
│   └── viewer_iface.h
│
├── src/
│   └── core/
│       ├── main_core.cpp
│       ├── level.cpp
│       ├── simulator.cpp
│       ├── physics.cpp
│       ├── switches.cpp
│       ├── logger.cpp
│       ├── util.cpp
│       └── viewer_iface_core.cpp
│
├── data/
│   ├── building.txt
│   ├── initial-state.txt
│   └── [input test files]
│
├── out/
│   ├── savegame.txt
│   └── game_summary.txt
│
├── docs/
│   ├── Project_Diagram.jpg
│   ├── Flowchart.png
│   └── ConsoleUI.png
│
└── README.md
```

### 📂 Directory and File Descriptions

#### 1. `include/` — Header Files

Contains the header files that define the project's configuration, data structures, function declarations, and interfaces.

- `config.h` – Game configuration and constant definitions.
- `state.h` – Game state and player-related data structures.
- `level.h` – Building layout and level-related declarations.
- `simulator.h` – Game simulation and gameplay declarations.
- `physics.h` – Movement and resource-related logic declarations.
- `switches.h` – Interaction and switch-related declarations.
- `logger.h` – Logging functionality.
- `util.h` – General utility functions.
- `viewer_iface.h` – Interface for the game viewer.

#### 2. `src/core/` — Main Source Code

Contains the C++ implementation files responsible for the game's functionality.

- `main_core.cpp` – Main entry point of the game.
- `level.cpp` – Building and room management.
- `simulator.cpp` – Main gameplay simulation and player interactions.
- `physics.cpp` – Movement rules and resource calculations.
- `switches.cpp` – Switches and interactive game mechanics.
- `logger.cpp` – Game event and activity logging.
- `util.cpp` – Helper and utility functions.
- `viewer_iface_core.cpp` – Core implementation of the viewer interface.

#### 3. `data/` — Game Data

Stores the files required to initialize and configure the game environment.

- `building.txt` – Contains the static building map, room layout, and connectivity information.
- `initial-state.txt` – Defines the initial player state, resources, inventory, and mission progress.
- Input test files – Store predefined inputs used for testing game scenarios.

#### 4. `out/` — Game Output

Contains files generated during gameplay.

- `savegame.txt` – Stores the current game state, allowing the player to resume a previous session.
- `game_summary.txt` – Contains the final game report, including score, remaining resources, completed objectives, and session information.

#### 5. `docs/` — Project Documentation

Contains visual documentation explaining the game's design and functionality.

- `Project_Diagram.jpg` – Overall project architecture.
- `Flowchart.png` – Flowchart illustrating the game logic and execution flow.
- `ConsoleUI.png` – Visual representation of the console interface.

## 💾 Game State and Persistence

The game maintains important information throughout each session, including:

- Player's current floor and room.
- Remaining Energy and Time.
- Current score.
- Collected inventory items.
- Rescue and mission completion status.
- Lift functionality and remaining emergency trips.

The save system stores the current game state in `savegame.txt`, allowing gameplay to continue from a previously saved session.

When a session ends, `game_summary.txt` records the final results and completed objectives.

## 🏆 Mission Completion

The mission is successfully completed when the player fulfills the required rescue and preparation objectives and reaches the final boarding platform to prepare and board the train.

The player's performance is reflected in the final score, which rewards important discoveries, successful rescues, puzzle completion, transportation restoration, and overall mission victory.

---

**THE LAST TRAIN** is a game of exploration, puzzle-solving, resource management, and strategic decision-making, where every move matters and every second brings the player closer to either rescue or failure.

## 👨‍💻 Authors

**Developed by:** Hadia Zakria & Jannat Muneeb
**Project:** THE LAST TRAIN
**Language:** C++

This project was developed as a C++ game project, focusing on building exploration, puzzle-solving, resource management, and interactive gameplay.
