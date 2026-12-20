#ifndef ROOMMANAGER_H
#define ROOMMANAGER_H
#include <iostream>
#include <string>
#include "../DataStructures/Graph.h"
using namespace std;
class RoomManager
{
private:
    string roomNames[5] =
    {
        "Entrance Hall",
        "Secret Library",
        "Forgotten Laboratory",
        "Clock Room",
        "Final Chamber"
    };
    bool completed[5] = {false, false, false, false, false};
    int currentRoom = 0;
    Graph roomGraph;
public:
    string getCurrentRoom();
    void completeCurrentRoom();
    bool allRoomsCompleted();
};
#endif