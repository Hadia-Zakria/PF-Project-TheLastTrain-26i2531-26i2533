#include "switches.h"
#include "util.h"



//Lift 1 connects floor1 and floor2
bool canUseLift1(int fromFloor, int toFloor){
    if (fromFloor ==1 && toFloor ==2)
    return true;
    if (fromFloor ==2 && toFloor ==1)
    return true;
    return false;
}

//Lift 2 connects floors2,4 and 5
bool canUseLift2(int fromFloor, int toFloor, bool lift2Operational, int emergencyTripsLeft){
    bool validFrom= (fromFloor == 2 || fromFloor == 4 || fromFloor == 5);
    bool validTo= (toFloor == 2 || toFloor == 4 || toFloor == 5);

    if(!validFrom || !validTo)
    return false;
    if(fromFloor == toFloor)
    return false;

    if(lift2Operational)
    return true;      //lift is repaired
    if(emergencyTripsLeft>0)
    return true;       //using emergency trip
    return false;
}

//floor3 locked door needs the Master Key in the inventory
bool unlockFloor3Door(const char inventory[MAX_INVENTORY_CAPACITY], int inventoryCount){
    for(int i = 0; i < inventoryCount; i++){
        if(inventory[i] == ENT_MASTER_KEY){
        return true;
      }
    }
 return false;
}

//Taking the fuse out of the inventory(removing it) and installing it in the control panel(setting objectives[OBJ_FUSE_INSTALLED] = true)
bool installFuseControlPanel(char inventory[MAX_INVENTORY_CAPACITY], int& inventoryCount, bool objectives[NUM_OBJECTIVES], int& score){
    if(objectives[OBJ_FUSE_INSTALLED])
    return false;                 //fuse is already installed

    //finding the fuse in the inventory
    int position = -1;
    for(int i = 0; i < inventoryCount; i++){
        if (inventory[i] == ENT_FUSE){
            position = i;
            break;
     }
    }
    if (position == -1)
    return false;   //player does not have the fuse

    //removing fuse from inventory by shifting items one step left
    for (int i = position; i < inventoryCount - 1; i++) {
        inventory[i] = inventory[i + 1];
    }
    inventoryCount--;
    inventory[inventoryCount] =ENT_NONE;

    objectives[OBJ_FUSE_INSTALLED] = true;
    score=score + SCORE_INSTALL_FUSE;

    //Lift 2 works when fuse is installed AND lift pass is collected
    if(objectives[OBJ_LIFT_PASS]){
        objectives[OBJ_LIFT2_ACTIVE] = true;
    }
    return true;
}

//Code is correct only if it is "427" and all 3 clues are found
bool verifyCabinetCode(const char* enteredCode, const bool objectives[NUM_OBJECTIVES]){
    if(enteredCode== nullptr) 
    return false;

    if(!objectives[OBJ_CLUE_4] || !objectives[OBJ_CLUE_2] || !objectives[OBJ_CLUE_7]){
    return false;
    }

    if(enteredCode[0] == '4' && enteredCode[1] == '2' && enteredCode[2] == '7' && enteredCode[3] =='\0'){
    return true;
    }
    return false;
}
