// Terminal UI and dashboard rendering using primitive parameters


#include "viewer_iface.h"
#include "util.h"
#include "level.h"
#include <iostream>
using namespace std;

//creating array for room names
const char* roomNames[NUM_FLOORS][ROOMS_PER_FLOOR] ={
    {"Entrance Lobby", "Reception", "Waiting Area", "Utility Room"},
    {"Lounge", "Archive", "Lab", "Meeting Room"},
    {"Stairwell Annex", "Security Vestibule", "Animal Room", "Control Room"},
    {"First Aid Station", "Medical Room", "Maintenance Corridor", "Office"},
    {"Security Room", "Train Boarding Platform", "Storage Room", "Observation Deck"}
};

//array for connectors
const char connectors[NUM_FLOORS][ROOMS_PER_FLOOR - 1] ={
    {'W', ' ', 'D'},
    {'D', ' ', 'D'},
    {'L', 'W', 'D'},
    {'W', '#', 'D'},
    {'D', 'D', 'W'}
};

//array for objectives names
const char* objectiveNames[14] ={
    "Master Key collected", "Clue digit 4 found", "Clue digit 2 found", "Clue digit 7 found",
    "Cabinet unlocked", "Train Key acquired", "Fuse collected", "Fuse installed",
    "Lift Pass collected", "Lift 2 active", "Passenger rescued", "Cat Carrier collected",
    "Cat secured", "Train prepared"
};

void renderDashboard(int playerFloor, int playerRoom, int energy, int time, int score,
                     const char inventory[MAX_INVENTORY_CAPACITY], int inventoryCount,
                     int emergencyTripsLeft) {
    printHeader("STATUS");
    if (playerFloor < 1 || playerFloor > NUM_FLOORS || playerRoom < 1 || playerRoom > ROOMS_PER_FLOOR){
    cout << "Location is Invalid. No such location" <<endl;
    return;
    }
    cout << "Location: F" << playerFloor << "-R" << playerRoom << " (" << roomNames[playerFloor-1][playerRoom-1] << ")" << endl;
    cout << "Energy: " << energy << "/" << MAX_ENERGY <<endl;
    cout << "Time: " << time << "/" << MAX_TIME << endl;
    cout << "Score: " << score << endl;
    cout << "Emergency lift trips left: " << emergencyTripsLeft <<endl;
    if (energy <= 15)
    cout << "Warning....Energy is very low" << endl;
    if (time <= 10)
    cout << "Warning.....Time is almost over" << endl;
    cout << "Inventory (" << inventoryCount << "/" << MAX_INVENTORY_CAPACITY << "):" <<endl;
    if (inventoryCount <= 0)
    cout << "Inventory is empty" << endl;
    for (int i = 0; i < inventoryCount && i < MAX_INVENTORY_CAPACITY; i++)
    cout << "  " << i + 1 << ". " << inventory[i] << " " << getEntityName(inventory[i]) <<endl;
}

void renderRoomDetails(int floor, int room,
                       const char roomEntities[NUM_FLOORS][ROOMS_PER_FLOOR][MAX_ENTITIES_PER_ROOM],
                       int entityCount) {
    if (floor < 1 || floor > NUM_FLOORS || room < 1 || room > ROOMS_PER_FLOOR){
    cout<< "Invalid room" << endl;
    return;
    }
    cout << "F" << floor << "-R" << room << ": " << roomNames[floor - 1][room - 1] <<endl;
    if (entityCount <= 0)
    cout << "Nothing is here. Empty room" << endl;
    else
    cout << "Here are:" << endl;

    for (int i = 0; i < entityCount && i < MAX_ENTITIES_PER_ROOM; i++){
        char symbol = roomEntities[floor - 1][room - 1][i];
        cout << "  "<< symbol<< " " << getEntityName(symbol) <<endl;
    }
}

void renderAsciiBuilding(int playerFloor, int playerRoom){
    printHeader("BUILDING MAP");
//printing floors from top to bottom
    for (int f = NUM_FLOORS; f >= 1; f--){
        for (int r = 1; r <= ROOMS_PER_FLOOR; r++){
            if (f == playerFloor && r == playerRoom)
            cout << "[F" << f << "-R" << r << "]";
            else
            cout << " F" << f << "-R" << r << " ";
            if (r < ROOMS_PER_FLOOR){
                char c = connectors[f - 1][r - 1];
                if (c == ' ')
                cout << "   ";
                else
                cout << "-" << c << "-";
            }
        }
        cout<<endl;
    }
    cout << "[ ] = you are here" << endl;
    cout << "D = Door  W = Window  L = Locked door  # = Wall" << endl;
    cout << "Stairs: F1-R1/F2-R1, F2-R1/F3-R1, F4-R1/F5-R1" << endl;
    cout << "Lift1: floors 1-2 (R2, R3)   Lift2: floors 2, 4, 5 (R4)" << endl;
}

void renderObjectivesChecklist(const bool objectives[NUM_OBJECTIVES]){
    printHeader("OBJECTIVES");
    int completed = 0;
    for (int i = 0; i < 14; i++){
        if (objectives[i]){
            cout <<"[X] ";
            completed++;
        }
        else{
            cout <<"[ ] ";
        }
        cout<<objectiveNames[i]<<endl;
    }
    cout<<"Completed: "<<completed<< "/14" <<endl;
}