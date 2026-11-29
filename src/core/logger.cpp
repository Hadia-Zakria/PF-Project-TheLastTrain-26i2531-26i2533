#include "logger.h"
#include "util.h"
#include <iostream>
#include <fstream>
using namespace std;

// File persistence for savegame.txt and game_summary.txt using primitive variables

bool saveGameStateToFile(const char* filename,
                         int playerFloor, int playerRoom,
                         int energy, int time, int score,
                         const char inventory[MAX_INVENTORY_CAPACITY], int inventoryCount,
                         const bool objectives[NUM_OBJECTIVES], int emergencyTripsLeft,
                         const char roomEntities[NUM_FLOORS][ROOMS_PER_FLOOR][MAX_ENTITIES_PER_ROOM],
                         const int entityCounts[NUM_FLOORS][ROOMS_PER_FLOOR]){
ofstream file(filename);
if(!file.is_open()){
cout<<"Unable to open save file"<<endl;
return false;
}

file<<playerFloor<<" "<<playerRoom<<endl;
file<<energy<<" "<<time<<" "<<score<<endl;
file<<emergencyTripsLeft<<endl;

//saving inventory
file<<inventoryCount<<endl;
for(int i=0;i<inventoryCount;i++){
file<<inventory[i]<<" ";
}
file<<endl;

//saving objectives
for(int i=0;i<NUM_OBJECTIVES;i++){
file<<objectives[i]<<" ";
}
file<<endl;

//saving room entities
for(int f=0;f<NUM_FLOORS;f++){
for(int r=0;r<ROOMS_PER_FLOOR;r++){
file<<entityCounts[f][r]<<" ";
for(int e=0;e<entityCounts[f][r];e++){
file<<roomEntities[f][r][e]<<" ";
}
file<<endl;
}
}

file.close();
return true;
}


bool loadGameStateFromFile(const char* filename,
                           int& playerFloor, int& playerRoom,
                           int& energy, int& time, int& score,
                           char inventory[MAX_INVENTORY_CAPACITY], int& inventoryCount,
                           bool objectives[NUM_OBJECTIVES], int& emergencyTripsLeft,
                           char roomEntities[NUM_FLOORS][ROOMS_PER_FLOOR][MAX_ENTITIES_PER_ROOM],
                           int entityCounts[NUM_FLOORS][ROOMS_PER_FLOOR]){
ifstream file(filename);
if(!file.is_open()){
cout<<"Unable to load save file"<<endl;
return false;
}

file>>playerFloor>>playerRoom;
file>>energy>>time>>score;
file>>emergencyTripsLeft;

//loading inventory
file>>inventoryCount;
for(int i=0;i<MAX_INVENTORY_CAPACITY;i++){
inventory[i]=ENT_NONE;
}
for(int i=0;i<inventoryCount;i++){
file>>inventory[i];
}

//loading objectives
for(int i=0;i<NUM_OBJECTIVES;i++){
int val;
file>>val;
objectives[i]=(val==1);
}

//loading the room entities
for(int f=0;f<NUM_FLOORS;f++){
for(int r=0;r<ROOMS_PER_FLOOR;r++){
for(int e=0;e<MAX_ENTITIES_PER_ROOM;e++){
roomEntities[f][r][e]=ENT_NONE;
}
file>>entityCounts[f][r];
for(int e=0;e<entityCounts[f][r];e++){
file>>roomEntities[f][r][e];
}
}
}

file.close();
return true;
}


void writeGameSummaryReport(const char* filename,
                            int score, int remainingEnergy, int remainingTime,
                            const bool objectives[NUM_OBJECTIVES], bool victory){
ofstream file(filename);
if(!file.is_open()){
cout<<"Unable to write summary file"<<endl;
return;
}

file<<"=== THE LAST TRAIN - GAME SUMMARY ==="<<endl;
if(victory)
file<<"Status: VICTORY"<<endl;
else
file<<"Status: DEFEAT"<<endl;

file<<"Final Score: "<<score<<endl;
file<<"Remaining Energy: "<<remainingEnergy<<endl;
file<<"Remaining Time: "<<remainingTime<<endl;

file<<"--- Objectives ---"<<endl;
file<<"Master Key Collected: "<<(objectives[OBJ_MASTER_KEY] ? "YES" : "NO")<<endl;
file<<"Clue 4 Found: "<<(objectives[OBJ_CLUE_4] ? "YES" : "NO")<<endl;
file<<"Clue 2 Found: "<<(objectives[OBJ_CLUE_2] ? "YES" : "NO")<<endl;
file<<"Clue 7 Found: "<<(objectives[OBJ_CLUE_7] ? "YES" : "NO")<<endl;
file<<"Cabinet Unlocked: "<<(objectives[OBJ_CABINET_UNLOCKED] ? "YES" : "NO")<<endl;
file<<"Train Key Acquired: "<<(objectives[OBJ_TRAIN_KEY] ? "YES" : "NO")<<endl;
file<<"Fuse Installed: "<<(objectives[OBJ_FUSE_INSTALLED] ? "YES" : "NO")<<endl;
file<<"Lift Pass Collected: "<<(objectives[OBJ_LIFT_PASS] ? "YES" : "NO")<<endl;
file<<"Passenger Rescued: "<<(objectives[OBJ_PASSENGER_RESCUED] ? "YES" : "NO")<<endl;
file<<"Cat Secured: "<<(objectives[OBJ_CAT_SECURED] ? "YES" : "NO")<<endl;
file<<"Train Prepared: "<<(objectives[OBJ_TRAIN_PREPARED] ? "YES" : "NO")<<endl;

file.close();
}
