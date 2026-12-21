#include <iostream>
#include <string>
#include "Rooms/RoomManager.h"
#include "Player/Player.h"
#include "Puzzles/PuzzleManager.h"
using namespace std;
int main()
{
    string name;
    cout << "THE FORGOTTEN MANSION\n";
    cout << "Enter your name: ";
    getline(cin, name);
    Player player(name);
    RoomManager game;
    PuzzleManager puzzle(player);
    while (!puzzle.allPuzzlesCompleted())
    {
        cout << "\nCurrent Room: "
             << game.getCurrentRoom() << endl;
        cout << puzzle.getCurrentQuestion() << endl;
        cout << "\n1. Answer Puzzle";
        cout << "\n2. Get Hint";
        cout << "\n3. Show Evidence";
        cout << "\n4. Show Player Info";
        cout << "\n5. Undo Last Action";
        cout << "\nChoose: ";
        int choice;
        cin >> choice;
        cin.ignore(10000, '\n');
        TreeNode* root = puzzle.getDecisionRoot();
        if (choice == 1 && root->left != nullptr)
        {
            string answer;
            cout << "Enter answer: ";
            getline(cin, answer);
            if (puzzle.solveCurrentPuzzle(answer))
            {
                game.completeCurrentRoom();
            }
        }
        else if (choice == 2 && root->right != nullptr)
        {
            puzzle.showHint();
        }
        else if (choice == 3)
        {
            puzzle.showEvidence();
        }
        else if (choice == 4)
        {
            puzzle.showPlayerInfo();
        }
        else if (choice == 5)
        {
            puzzle.undoLastAction();
        }
        else
        {
            cout << "Invalid choice!\n";
        }
    }
    cout << "\nCongratulations! You escaped!\n";
    player.displayInfo();
    return 0;
}