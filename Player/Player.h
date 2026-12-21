
#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>
using namespace std;

class Player
{
private:
    string name;
    int score;
    int attempts;
    int hintsUsed;

public:
    Player(string playerName)
    {
        name = playerName;
        score = 0;
        attempts = 0;
        hintsUsed = 0;
    }

    void addScore(int points)
    {
        score += points;
    }

    void addAttempt()
    {
        attempts++;
    }

    void useHint()
    {
        hintsUsed++;
        score -= 5;

        if (score < 0)
            score = 0;
    }

    int getScore() const
    {
        return score;
    }

    int getAttempts() const
    {
        return attempts;
    }

    int getHintsUsed() const
    {
        return hintsUsed;
    }

    string getName() const
    {
        return name;
    }

    void displayInfo() const
    {
        cout << "\nPlayer: " << name;
        cout << "\nScore: " << score;
        cout << "\nAttempts: " << attempts;
        cout << "\nHints Used: " << hintsUsed << endl;
    }
};

#endif