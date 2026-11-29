# The Last Train 🚂

**Course:** CS-1002: Programming Fundamentals (AI & DS)  
**Language:** C++ (C++17)  
**Paradigm:** Procedural & Modular Programming (Structs, Pointers, Multi-dimensional Arrays)

## Overview
**The Last Train** is a deterministic, 2D grid/text-based rescue and building exploration simulation developed in C++. Players navigate a 5-floor, 20-room facility (`F1-R1` through `F5-R4`) under strict **Energy** and **Time** constraints to rescue an injured passenger, secure a stranded cat, restore vertical transit systems, decipher a security cabinet code (`427`), and board the final train before resources are depleted.

### Key Features
* **Deterministic Simulation:** Produces verifiable, reproducible game states and logs given identical initial states and command sequences.
* **Memory-Safe Modular Design:** Built strictly without OOP classes, utilizing cohesive functions, `struct` definitions, 1D/2D/char arrays, and explicit dynamic memory management without leaks.
* **Dynamic Resource Economics:** Real-time tracking of Energy and Time (clamped between `0` and `100`), scoring (up to `520` points), and inventory constraints.
* **State Persistence & Reporting:** Full save/resume functionality via file serialization (`savegame.txt`) and automated end-of-session audit logging (`game_summary.txt`).

---

## Directory Structure
```text
├── include/                # Modular C++ header files
│   ├── config.h
│   ├── state.h
│   ├── level.h
│   ├── simulator.h
│   ├── physics.h
│   ├── switches.h
│   ├── logger.h
│   ├── util.h
│   └── viewer_iface.h
├── src/core/               # Core simulation and console interface source files
│   ├── main_core.cpp
│   ├── level.cpp
│   ├── simulator.cpp
│   ├── physics.cpp
│   ├── switches.cpp
│   ├── logger.cpp
│   ├── util.cpp
│   └── viewer_iface_core.cpp
├── data/                   # Static map, initial metrics, and deterministic test inputs
│   ├── building.txt
│   └── initial-state.txt
├── out/                    # Generated session saves and final reports
│   ├── savegame.txt
│   └── game_summary.txt
└── docs/                   # Architectural blueprints, flowcharts, and UI previews
    ├── Project_Diagram.jpg
    ├── Flowchart.png
    └── ConsoleUI.png
Build & Compilation Instructions
Ensure you have g++ installed with C++17 support or newer. Run the following command from the root directory of the repository to compile cleanly without warnings:

Bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/core/*.cpp -o last_train
Running the Simulation
Ensure Relative Paths: Always execute the binary from the project root directory so the program can locate ./data/ and ./out/.

Launch the Game:

Linux / macOS / WSL:

Bash
./last_train
Windows (Command Prompt / PowerShell):

PowerShell
last_train.exe
Verifying Deterministic File Outputs
Confirm that ./data/building.txt (static map) and ./data/initial-state.txt (starting metrics: Energy = 100, Time = 50, Score = 0) are present before launching.

Run a sequence of commands (e.g., via manual CLI input or redirected test input: ./last_train < data/test_input.txt).

Inspect ./out/savegame.txt to verify mid-session state serialization (coordinates, inventory, remaining emergency Lift 2 trips, and objective flags).

Upon Victory or Defeat, review ./out/game_summary.txt for the final score, remaining resources, and completed objective checklist.

Re-running the exact same input sequence will generate an identical game_summary.txt output, confirming full determinism.

Gameplay & Mechanics Summary
Facility Navigation: Move across 5 floors via bidirectional Doors (-2 Energy, -1 Time), Staircases (-2 Energy, -1 Time), Windows (-3 Energy, -2 Time), and Lifts (-4 Energy, -3 Time).

Transit Access:

Lift 1: Operates unconditionally between Floor 1 and Floor 2 (R2/R3).

Lift 2: Connects F2-R4, F4-R4, and F5-R4. Allows up to 3 trips using the Emergency Access Card ($), or unlimited transit once the Fuse (*) is installed in F3-R4 and the Lift Pass (() is acquired.

Primary Objectives (520 Max Points):

Collect Master Key (<) in F1-R2 (+10 pts) to unlock F3-R2.

Discover Clue Digits 4 (F3-R2), 2 (F4-R3), and 7 (F5-R1) (+30 pts total).

Unlock the Security Cabinet in F5-R1 with code 427 (+30 pts) and acquire the Train Key (+10 pts).

Collect the Medical Kit (%) in F4-R2 and rescue the Injured Passenger (!) in F4-R1 (+100 pts).

Collect the Cat Carrier (@) in F5-R3 and secure the Cat in F3-R3 (+100 pts).

Install the Fuse (*) at the Control Panel (;) and collect the Lift Pass (() in F3-R4 (+40 pts total).

Board and prepare the train at F5-R2 (+100 pts) for the Full Mission Victory Bonus (+100 pts).

Author(s)
[Your Name] — Roll No: [Your Roll Number]

(Add partner details here if working in a group of two)
