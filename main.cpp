#include <iostream>
#include "Rooms/RoomManager.h"
using namespace std;
int main()
{
    RoomManager game;
    cout << "THE FORGOTTEN MANSION\n\n";
    while (!game.allRoomsCompleted())
    {
        cout << "Current Room: "
             << game.getCurrentRoom() << endl;
        cout << "Press Enter to complete this room...";
        cin.get();
        game.completeCurrentRoom();
        cout << endl;
    }
    cout << "Congratulations! You completed all rooms!\n";
    return 0;
}