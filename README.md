# The Last Train 🚂

> *Five floors. Twenty rooms. Limited energy. The final train is waiting—and the clock is ticking.*

**The Last Train** is a grid-based survival, puzzle, and rescue adventure game written in C++. Trapped inside a sprawling 5-floor facility with dwindling energy and time, you must explore locked corridors, restore power to broken transit systems, rescue stranded survivors, and crack a security code to reach the boarding platform before it's too late.

---

## 🎮 Story & Mission
A lockdown has sealed off a multi-level transit facility just as the final evacuation train prepares to depart from the top floor. You are the last responder inside. 

To escape and earn a full rescue victory, you must navigate the building's 20 interconnected rooms (`F1-R1` through `F5-R4`) to complete critical rescue and recovery objectives:
* **Rescue the Injured Passenger:** Locate the Medical Kit (`%`) on Floor 4 and treat the stranded passenger (`!`) before evacuating.
* **Save the Stranded Cat:** Track down the Cat Carrier (`@`) in the Floor 5 Storage Room and safely secure the cat on Floor 3.
* **Restore Facility Power:** Find the missing Fuse (`*`), install it at the Floor 3 Control Panel (`;`), and grab the Lift Pass (`(`) to bring **Lift 2** back online.
* **Crack the Security Cabinet:** Uncover three hidden clue digits scattered across different floors (`4`, `2`, and `7`) to unlock the Security Cabinet (`A`) and claim the **Train Key**.
* **Board the Last Train:** Make your way to the Floor 5 Boarding Platform (`F5-R2`), prepare the train, and escape.

---

## 🧭 Gameplay Mechanics

### Resource Management
Every move counts. You start with **100 Energy** and **50 Time**—if either hits `0`, the mission ends in failure.
* **Navigation Costs:** Moving through doors or staircases drains `-2 Energy / -1 Time`, vaulting through windows takes `-3 Energy / -2 Time`, and riding lifts costs `-4 Energy / -3 Time`.
* **Actions:** Inspecting rooms, picking up items, and interacting with terminals each cost `-1 Energy / -1 Time`.
* **Pickups & Boosts:** Scavenge **Energy Packs** (`+25 Energy`), an **Emergency Toolkit** (`+15 Energy`), and an **Observation Token** (`+15 Time`) to stay alive.

### Facility Layout & Transit
* **5 Floors, 20 Rooms:** Navigate lobbies, archives, labs, medical wings, and control rooms connected by bidirectional doors, staircases, and vaultable windows.
* **Lift 1 & Lift 2:** Lift 1 shuttles freely between Floors 1 and 2. Lift 2 connects the upper floors (`F2`, `F4`, `F5`)—use an **Emergency Access Card** (`$`) for up to 3 emergency rides, or repair the fuse system for unlimited travel.
* **Save & Resume:** Pause your run anytime with full session state persistence (`savegame.txt`) and view a complete performance breakdown (`game_summary.txt`) at the end of every run.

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

🏆 Scoring System
Earn up to 520 points for a 100% completion run:

Passenger Rescued: +100 pts

Cat Secured: +100 pts

Train Prepared & Boarded: +100 pts

Full Mission Victory Bonus: +100 pts

Lift 2 Restored (Fuse + Lift Pass): +40 pts

Security Cabinet Unlocked: +30 pts

Clue Digits Discovered (x3): +30 pts

Master Key & Train Key Collected: +20 pts

Authors
[Your Name] — Roll No: [Your Roll Number]
(Add partner details here if working in a group of two)
