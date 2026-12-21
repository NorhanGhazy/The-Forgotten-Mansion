#include <iostream>
#include "PuzzleManager.h"

using namespace std;

int main()
{
    Player p("Yara");
    PuzzleManager game(p);

    cout << game.getCurrentQuestion() << endl;

    game.solveCurrentPuzzle("4");

    game.showEvidence();
    game.showPlayerInfo();

    return 0;
}