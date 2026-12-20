#include <iostream>
#include <string>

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
    PuzzleManager puzzle(player);

    while (!puzzle.allPuzzlesCompleted())
    {
        cout << "\n" << puzzle.getCurrentQuestion() << endl;

        cout << "\n1. Answer Puzzle";
        cout << "\n2. Get Hint";
        cout << "\n3. Show Evidence";
        cout << "\n4. Show Player Info";
        cout << "\nChoose: ";

        int choice;
        cin >> choice;

        if (choice == 1)
        {
            string answer;
            cout << "Enter answer: ";
            cin >> answer;

            puzzle.solveCurrentPuzzle(answer);
        }
        else if (choice == 2)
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
    }

    cout << "\nCongratulations! You escaped!\n";

    player.displayInfo();

    return 0;
}