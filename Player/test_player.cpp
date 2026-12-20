#include <iostream>
#include "Player.h"

using namespace std;

int main()
{
    Player p("Yara");

    p.addScore(20);
    p.addAttempt();
    p.addAttempt();
    p.useHint();

    p.displayInfo();

    return 0;
}