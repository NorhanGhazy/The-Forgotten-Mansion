#include "RoomManager.h"
string RoomManager::getCurrentRoom()
{
    return roomNames[currentRoom];
}
void RoomManager::completeCurrentRoom()
{
    if (currentRoom < 4 &&
        roomGraph.canMove(currentRoom, currentRoom + 1))
    {
        completed[currentRoom] = true;
        currentRoom++;
    }
    else if (currentRoom == 4)
    {
        completed[currentRoom] = true;
        currentRoom++;
    }
}
bool RoomManager::allRoomsCompleted()
{
    return currentRoom == 5;
}